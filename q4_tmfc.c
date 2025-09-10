#include <stdio.h>
#include <math.h>

int main(){
    int i, j, n;

    while (scanf("%d", &n) != EOF){
        int matriz[n][n];
        double close = round(n/3);


        for (i = 0; i < n; i++){
            for (j = 0; j < n; j++){
                if (i == j && i == (n-1)/2){
                    matriz[i][j] = 4;
                }else if (close <= i && n-close - 1 >= i && close <= j && n-close - 1 >= j){
                    matriz[i][j] = 1;
                }else if (i + j == n-1){
                    matriz[i][j] = 3;
                }else if (i == j){
                    matriz[i][j] = 2;
                }else {
                    matriz[i][j] = 0;
                }

            }
        }

        for (i = 0; i < n; i++){
            for (j = 0; j < n; j++){
                printf("%d", matriz[i][j]);
            }
            printf("\n");
        }
        printf("\n");
    }
}

