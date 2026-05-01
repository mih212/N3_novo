#include <stdio.h>

int main(){
    int numeroNormal = 2147483647; // Valor máximo de int
    long int numeroGrande = 2147483647;

    printf("Número regular (int): %d\n", numeroNormal);
    printf("Número grande (long int): %d\n", numeroGrande);

    numeroGrande = 2147483648; // Valor maior que o máximo de int
    printf("Número grande atualizado (Long int): %1d\n", numeroGrande);

    return 0;
}