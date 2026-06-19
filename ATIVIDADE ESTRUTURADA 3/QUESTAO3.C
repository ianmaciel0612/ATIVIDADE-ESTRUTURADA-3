#include <stdio.h>
#include <string.h>

#define MAX 100

int main() {

    char palavra[MAX];
    char pilha[MAX];

    int topo = -1;
    int i;
    int tamanho;

    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    tamanho = strlen(palavra);

    /* Empilha a primeira metade */
    for(i = 0; i < tamanho / 2; i++) {

        topo++;
        pilha[topo] = palavra[i];
    }

    /* Define o inicio da segunda metade */
    if(tamanho % 2 == 0) {

        i = tamanho / 2;
    }

    else {

        i = tamanho / 2 + 1;
    }

    /* Compara a segunda metade com a pilha */
    while(i < tamanho) {

        if(palavra[i] != pilha[topo]) {

            printf("Nao e palindromo.\n");
            return 0;
        }

        topo--;
        i++;
    }

    printf("A palavra e um palindromo.\n");

    return 0;
}