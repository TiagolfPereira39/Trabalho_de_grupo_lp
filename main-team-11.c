#include <stdio.h>
#include "functions-team-11.h"
#include <stdlib.h>
#include <time.h>

int main()
{   
    srand(time(NULL));
    int vetor[N];
    int opcao;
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

        if (sscanf(entrada, " %d %c", &opcao, &extra) != 1)
        {
            opcao = '-1';
        }

        switch (opcao)
        {
            case 1:
                printf("O valor maximo: %d\n", maximo(vetor));
                break;

            case 2:
                multiplicarUltimo(vetor);
                break;

            case 3:
                Cossenos(vetor);
                break;

            case 4:
                Matriz(vetor);
                break;

            case 5:
                Decrescente(vetor);
                break;

            case 6:
                MultiplosTres(vetor);
                break;

            case 7:
                printf("O produto interno e: %d\n", produtoInterno(vetor));
                break;

            case 8:
                mmcVetor(vetor);
                break;

            case 9:
                matriz18x18(vetor);
                break;

            case 10:
                determinanteMatriz(vetor);
                break;
            
            case 0:
                printf("A terminar o programa...\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while (opcao != '0');

}



