#include "gauss.h"
#include "mat_io.h"

/**
 * Zwraca 0 - eliminacja zakończona sukcesem
 * Zwraca 1 - nie można wykonać eliminacji (zerowy element główny)
 */
int eliminate(Matrix *mat, Matrix *b)
{
    for (int k = 0; k < mat->c; k++)
    {
        int i = k;

        while (i < mat->r && mat->data[i][k] == 0)
        {
            i++;
        }

        if (i == mat->r)
        {
            return 1;
        }

        for (int j = 0; j < mat->c; j++)
        {
            double temp = mat->data[k][j];
            mat->data[k][j] = mat->data[i][j];
            mat->data[i][j] = temp;
        }

        double temp = b->data[k][0];
        b->data[k][0] = b->data[i][0];
        b->data[i][0] = temp;

        for (int m = k + 1; m < mat->r; m++)
        {
            double l = mat->data[m][k] / mat->data[k][k];

            for (int j = k; j < mat->c; j++)
            {
                mat->data[m][j] -= l * mat->data[k][j];
            }

            b->data[m][0] -= l * b->data[k][0];
        }
    }

    return 0;
}

