#include "gauss.h"
#include <math.h>
/**
 * Zwraca 0 - elimnacja zakonczona sukcesem
 * Zwraca 1 - macierz osobliwa - dzielenie przez 0
 */
int eliminate(Matrix *mat, Matrix *b){
		int n= mat->r;
		int i,j,k,p;
		double m,tmp;
		double *row;
		for (k = 0; k < n - 1; k++) {
			p=k;
			for(i=k+1;i<n;i++){
				if (fabs(mat->data[i][k])>fabs(mat->data[p][k]))
					p=i;
			}
			if(mat->data[p][k]==0.0){
				return 1;
			}
			if(p!=k){
				row=mat->data[k];
				mat->data[k]=mat->data[p];
				mat->data[p]=row;
				tmp = b->data[k][0];
				b->data[k][0] = b->data[p][0];
				b->data[p][0] = tmp;
			}
			for(i=k+1;i<n;i++){
				m=mat->data[i][k]/mat->data[k][k];
				for(j=k;j<n;j++){
					mat->data[i][j]-=m*mat->data[k][j];
				}
				b->data[i][0]-=m*b->data[k][0];
			}
		}
	return 0;
}

