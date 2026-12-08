#include <stdio.h>
#include "functions-team-c59fbc.h"

int main()
{
   int vetor[N];
    char opcao;
    char entrada[100];
    char extra;

    lerArray(vetor);

    do
    {
        Menu();

        if (fgets(entrada, sizeof(entrada), stdin) == NULL)
        {
            break;
        }

        if (sscanf(entrada, " %c %c", &opcao, &extra) != 1)
        {
            opcao = '?';
        }

        switch (opcao)
        {
            case '1':
                printf("O valor maximo: %d\n", maximo(vetor));
                break;

            case '2':
                multiplicarUltimo(vetor);
                break;

            case '3':
                printf("Selecionaste os cossenos\n");
                break;

            case '4':
                printf("Selecionaste a matriz\n");
                break;

            case '5':
                printf("Selecionaste a ordenacao\n");
                break;

            case '6':
                printf("Selecionaste as posicoes multiplas de 3\n");
                break;

            case '0':
                printf("A terminar o programa...\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while (opcao != '0');

}

