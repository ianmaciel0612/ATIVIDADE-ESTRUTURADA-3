#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

int main() {

    char expressao[MAX];

    int pilha[MAX];
    int topo = -1;

    int i;
    int op1, op2, resultado;

    printf("Digite a expressao pos-fixa: ");
    scanf("%s", expressao);

    for(i = 0; i < strlen(expressao); i++) {

        if(isdigit(expressao[i])) {

            topo++;
            pilha[topo] = expressao[i] - '0';
        }

        else {

            op1 = pilha[topo];
            topo--;

            op2 = pilha[topo];
            topo--;

            switch(expressao[i]) {

                case '+':
                    resultado = op2 + op1;
                    break;

                case '-':
                    resultado = op2 - op1;
                    break;

                case '*':
                    resultado = op2 * op1;
                    break;

                case '/':
                    resultado = op2 / op1;
                    break;
            }

            topo++;
            pilha[topo] = resultado;
        }
    }

    printf("Resultado: %d\n", pilha[topo]);

    return 0;
}