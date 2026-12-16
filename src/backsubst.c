#include "backsubst.h"
/**
 * Zwraca 0 - wsteczne podstawienie zakonczone sukcesem
 * Zwraca 1 - błąd dzielenia przez 0 (element na diagonali = 0)
 * Zwraca 2 - błąd nieprawidłowych rozmiarów macierzy
 */
int  backsubst(Matrix *x, Matrix *mat, Matrix *b) {
				int i, j;
				int n = mat->r;

				if (mat->c != n || b->r != n || b->c != 1 || x->r != n || x->c != 1)
								return 2;

				for (i = n - 1; i >= 0; i--) {
								double s = b->data[i][0];

								if (mat->data[i][i] == 0)
												return 1;

								for (j = i + 1; j < n; j++)
												s -= mat->data[i][j] * x->data[j][0];

								x->data[i][0] = s / mat->data[i][i];
				}

				return 0;
}
