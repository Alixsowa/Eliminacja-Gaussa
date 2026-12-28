#include <math.h>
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

        int tmp = k;
        for (int i = k + 1; i < mat->r; i++) {
            if (fabs(mat->data[i][k]) > fabs(mat->data[tmp][k])) {
                tmp = i;
            }
        }

        if (mat->data[tmp][k] == 0.0) {
            return 1;
        }

        if (tmp != k) {
        double *tmp_row = mat->data[k];
        mat->data[k] = mat->data[tmp];
        mat->data[tmp] = tmp_row;

        double tmp_b = b->data[k][0];
        b->data[k][0] = b->data[tmp][0];
        b->data[tmp][0] = tmp_b;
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

