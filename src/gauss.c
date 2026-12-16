#include "gauss.h"
#include <math.h>

/**
 * Eliminacja Gaussa z czesciowym wyborem elementu glownego (w kolumnie)
 * Zwraca 0 - eliminacja zakonczona sukcesem
 * Zwraca 1 - macierz osobliwa - dzielenie przez 0
 */
int eliminate(Matrix *mat, Matrix *b){
    int n=mat->r;
    int i,j,k,p;
    double m;
    double *tmp;

    for(k=0;k<n-1;k++){
        p=k;
        for(i=k+1;i<n;i++){
            if(fabs(mat->data[i][k])>fabs(mat->data[p][k])){
                p=i;
            }
        }
        if(mat->data[p][k]==0.0){
            return 1;
        }
        if(p!=k){
            tmp=mat->data[k];
            mat->data[k]=mat->data[p];
            mat->data[p]=tmp;
            tmp=b->data[k];
            b->data[k]=b->data[p];
            b->data[p]=tmp;
        }
        for(i=k+1;i<n;i++){
            m=mat->data[i][k]/mat->data[k][k];
            for(j=k;j<n;j++){
                mat->data[i][j]-=m*mat->data[k][j];
            }
            b->data[i][0]-=m*b->data[k][0];
        }
    }
    if(mat->data[n-1][n-1]==0.0){
        return 1;
    }
    return 0;
}
