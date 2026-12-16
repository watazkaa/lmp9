#ifndef _GAUSS_H
#define _GAUSS_H

#include "mat_io.h"

/**
 * Eliminacja Gaussa z czesciowym wyborem elementu glownego (w kolumnie)
 * Zwraca 0 - elimnacja zakonczona sukcesem
 * Zwraca 1 - macierz osobliwa - dzielenie przez 0
 */
int eliminate(Matrix *mat, Matrix *b);

#endif
