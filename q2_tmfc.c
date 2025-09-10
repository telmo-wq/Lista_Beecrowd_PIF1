#include <stdio.h>

int main() {
    int n, i, j;
    char op;
    float soma = 0;
    float m[12][12];

    scanf("%d", &n);
    scanf(" %c", &op); 

    for (i = 0; i < 12; i++) {
        for (j = 0; j < 12; j++) {
            scanf("%f", &m[i][j]);
            if (i == n) {
                soma = soma + m[i][j];
            }
        }
    }
    
    if (op == 'S') {
        printf("%.1f\n", soma);
    } else if (op == 'M') {
        printf("%.1f\n", soma / 12.0); 
    
    }
}