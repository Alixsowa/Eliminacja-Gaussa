#include "gauss.h"
#include "mat_io.h"
/**
 * Zwraca 0 - elimnacja zakonczona sukcesem
 * Zwraca 1 - macierz osobliwa - dzielenie przez 0
 */
int eliminate(Matrix *mat, Matrix *b)
{
    for (int k = 0; k < mat->c; k++)
    {
        if (mat->data[k][k] == 0)
        {
            return 1;
        }

        double l;

        for (int m = k + 1; m < mat->r; m++)
        {
            l = mat->data[m][k] / mat->data[k][k];

            for (int j = k; j < mat->c; j++)
            {
                mat->data[m][j] = mat->data[m][j] - l * mat->data[k][j];
            }

            b->data[m][0] = b->data[m][0] - l * b->data[k][0];
        }
    }

    return 0;
}

