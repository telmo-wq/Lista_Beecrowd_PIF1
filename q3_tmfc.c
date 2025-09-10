#include <stdio.h>

int main(){
    int i, j;
    char op;
    double soma = 0, matriz[12][12];

    scanf(" %c", &op);

    for (i = 0; i < 12; i++){
        for (j = 0; j < 12; j++){
            scanf("%lf", &matriz[i][j]);

            if (i + j < 11 && j > i){
                soma = soma + matriz[i][j];
            }
        }
    }

    if (op == 'S'){
        printf("%.1lf\n", soma);
    }else if (op == 'M'){
        printf("%.1lf\n", soma / 30);
    }
}