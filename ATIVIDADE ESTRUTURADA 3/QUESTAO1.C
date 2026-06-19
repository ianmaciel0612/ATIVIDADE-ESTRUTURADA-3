#include <stdio.h>

#define MAX 100

int main() {

    int pilha[MAX];
    int topo = -1;

    int numero;
    int resto;

    printf("Digite um numero inteiro maior que zero: ");
    scanf("%d", &numero);

    /* Empilhando os restos da divisao por 2 */
    while(numero > 0) {

        resto = numero % 2;

        topo++;
        pilha[topo] = resto;

        numero = numero / 2;
    }

    printf("Numero em binario: ");

    /* Desempilhando para exibir o binario */
    while(topo >= 0) {

        printf("%d", pilha[topo]);

        topo--;
    }

    return 0;
}