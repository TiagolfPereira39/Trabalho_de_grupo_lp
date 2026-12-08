#include <stdio.h>
#include <stdlib.h>
#include "functions-team-c59fbc.h"

void lerArray(int vetor[N]){
    char entrada[100];
    char extra;

 for(int i = 0; i < N; i++){

 do{
    printf("Insira o %d da sequencia: ", i + 1);

    if (fgets(entrada, sizeof(entrada), stdin) == NULL)
    {
        return;
    }
    
    if (sscanf(entrada, "%d %c", &vetor[i], &extra) != 1)
    {
        printf("numero invalido!\n");
        vetor[i] = MIN - 1;
    }

    else if(vetor[i] < MIN || vetor[i] > MAX)
    {
        printf("numero invalido\n");
    }
}while (vetor[i] < MIN || vetor[i] > MAX);
}
    
        // 2 loop, serve para verificar o numeros no vetor

printf("Numeros selecionados:\n");

 for (int i = 0; i < N; i++) {
        printf("%d ", vetor[i]);
    }

}

void Menu()
{
    printf("\n========================================\n");
    printf("           MENU DE OPERACOES\n");
    printf("========================================\n");

    printf("1. Identificar o valor maximo\n");
    printf("2. Multiplicar pelo ultimo elemento\n");
    printf("3. Calcular os cossenos\n");
    printf("4. Construir matriz 2x18\n");
    printf("5. Ordenar por ordem decrescente\n");
    printf("6. Valores em posicoes multiplas de 3\n");

    printf("\n0. Sair\n");

    printf("========================================\n");
    printf("Escolha uma opcao: \n");
}

int maximo(int vetor[N])
{
    int maior = vetor[0];

    for (int i = 1; i < N; i++)
    {
        if (vetor[i] > maior)
        {
            maior = vetor[i];
        }
    }

    return maior;
}

void multiplicarUltimo(int vetor[N])
{
    int ultimo = vetor[N - 1];

    printf("Vetor:\n");

     for (int i = 0; i < N; i++)
    {
        printf("%d ", vetor[i]);

        
    }printf("\n");

    printf("Vetor multiplicado por %d:\n", ultimo);

    for (int i = 0; i < N; i++)
    {
        printf("%d ", vetor[i] * ultimo);
    }

    printf("\n");
}
