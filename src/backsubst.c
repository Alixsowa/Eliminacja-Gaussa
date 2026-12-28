#include "backsubst.h"
/**
 * Zwraca 0 - wsteczne podstawienie zakonczone sukcesem
 * Zwraca 1 - błąd dzielenia przez 0 (element na diagonali = 0)
 * Zwraca 2 - błąd nieprawidłowych rozmiarów macierzy
 */
int  backsubst(Matrix *x, Matrix *mat, Matrix *b) {
	/**
	 * Tutaj należy umieścić właściwą implemntację.
	 */

	/* To ponizej jest przepisaniem b do x. Nalezy to poprawic! */

	double temp;
	if(mat->r != mat->c || x->r != mat->c || b->r != mat->r)
		return 2;
	else{
		for (int i = x->r-1; i >= 0; i--) {
			temp = 0;
			for(int j = i+1; j < x->r; j++){
				temp -= x->data[j][0]*mat->data[i][j];
			}
			if (mat->data[i][i] == 0)
				return 1;
			else
				x->data[i][0] = (b->data[i][0] + temp)/mat->data[i][i];
		}
	}

	return 0;
}


