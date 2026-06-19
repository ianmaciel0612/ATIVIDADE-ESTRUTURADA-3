#include <stdio.h>
#include <string.h>

#define MAX 100

int main() {

    char expressao[MAX];
    char pilha[MAX];

    int topo = -1;
    int i;

    printf("Digite a expressao: ");
    scanf("%s", expressao);

    for(i = 0; i < strlen(expressao); i++) {

        if(expressao[i] == '(') {

            topo++;
            pilha[topo] = '(';
        }

        else if(expressao[i] == ')') {

            if(topo == -1) {

                printf("Quantidade de parenteses invalida.\n");
                return 0;
            }

            topo--;
        }
    }

    if(topo == -1) {

        printf("Quantidade de parenteses valida.\n");
    }

    else {

        printf("Quantidade de parenteses invalida.\n");
    }

    return 0;
}