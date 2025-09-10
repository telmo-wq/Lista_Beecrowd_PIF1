#include <stdio.h>

int main()
{
    int vetor[10], i, input; 

    for (i=0; i<10; i++){
        scanf("%d", &input);
        if (input <= 0){
            vetor[i] = 1;
        }else {
            vetor[i] = input;
        }
    }
    printf("\n");
    for (i=0; i<10; i++){
        printf("x[%d] = %d\n", i, vetor[i]);
    }

}