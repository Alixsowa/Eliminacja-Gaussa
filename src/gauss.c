#include "gauss.h"
#include "mat_io.h"
/**
 * Zwraca 0 - elimnacja zakonczona sukcesem
 * Zwraca 1 - macierz osobliwa - dzielenie przez 0
 */
int eliminate(Matrix *mat, Matrix *b)
{
   Matrix *ab = createMatrix(mat->r, mat->c + 1);
	for(int i=0;i<mat->r; i++)
	{
		for(int j=0;j<mat->c;j++)
		{
			ab->data[i][j]=mat->data[i][j];
		}
	}
	for(int i=0;i<mat->r;i++)
	{
		ab->data[i][mat->c]=b->data[i][0];
	}
	for(int k=0;k<mat->c;k++)
	{
	for (int k = 0; k < mat->c; k++)
    {
        if (ab->data[k][k] == 0)
        {
            return 1;
        }

        double l;

        for (int m = k + 1; m < ab->r; m++)
        {
            l = ab->data[m][k] / ab->data[k][k];

            for (int j = 0; j < ab->c; j++)
            {
                ab->data[m][j] = ab->data[m][j] - l * ab->data[k][j];
            }
        }
    }
	}
	for (int i = 0; i < mat->r; i++)
	{
    	for (int j = 0; j < mat->c; j++)
   		{
       		mat->data[i][j] = ab->data[i][j];
    	}

    	b->data[i][0] = ab->data[i][mat->c];
	}
	freeMatrix(ab);
	return 0;
}

