#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#include "functions-team-11.h"

// esta funcao serve apenas para ler os numero do array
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

// funcao da print do menu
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
    printf("7. Produto interno com um novo vetor\n");
    printf("8. Minimo multiplo comum de cada dois numeros seguidos\n");
    printf("9. Construir matriz 18x18\n");
    printf("10. Determinante da matriz 18x18\n");
    printf("11. Menu de ajuda\n");

    printf("\n0. Sair\n");

    printf("========================================\n");
    printf("Escolha uma opcao: \n");
}

// funcao ler o numero maximo do vetor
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

// funcao multiplica todos os numeros do array pelo ultimo elemento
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

// funcao escreve o valor do cosseno da ultima metade do vetor
void Cossenos(int vetor[N])
{
    float resultado;

    printf("Cossenos da segunda metade do vetor:\n");

    for (int i = 9 ; i < N; i++)
    {
        resultado = cos(vetor[i]);

        printf("cos(%d) = %.4f\n", vetor[i], resultado);
    }
}

// Cria uma matriz com numero aleatorios entre -8 e 31
void Matriz(int vetor[N])
{
    int matriz[2][N];

    for (int i = 0; i < N; i++)
    {
        matriz[0][i] = vetor[i];
        matriz[1][i] = rand() % (MAX - MIN + 1);
    }

    printf("Matriz 2x18:\n");

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < N; j++)
        {
            printf("%4d", matriz[i][j]);
        }

        printf("\n");
    }
}

void Decrescente(int vetor[N])
{
    int copia[N];
    int temp;

    // O 1 loop copia o vetor original
    for (int i = 0; i < N; i++)
    {
        copia[i] = vetor[i];
    }

    // O 2 loop ordenar o vetor

    for (int i = 0; i < N - 1; i++)
    {
        for (int j = 0; j < N - 1 - i; j++)
        {
            if (copia[j] < copia[j + 1])
            {
                temp = copia[j];
                copia[j] = copia[j + 1];
                copia[j + 1] = temp;
            }
        }
    }

    // O 3 loop  o resultado
    printf("Vetor por ordem decrescente:\n");

    for (int i = 0; i < N; i++)
    {
        printf("%d ", copia[i]);
    }

    printf("\n");
}

// funcao escreve os numero do array de 3 em 3
void MultiplosTres(int vetor[N])
{
    printf("Valores em posicoes multiplas de tres:\n");

    for (int i = 2; i < N; i += 3)
    {
        printf("Posicao %d: %d\n", i + 1, vetor[i]);
    }
}

int produtoInterno(int vetor[N])
    {
        int novoVetor[N];
        int produto = 0;

        printf("Leitura do novo vetor:\n");
        lerArray(novoVetor);
        printf("\n");

        for (int i = 0; i < N; i++)
        {
            produto = produto + (vetor[i] * novoVetor[i]);
        }

        return produto;
    }

    int minimoMultiploComum(int n1, int n2)
    {
        if (n1 == 0 || n2 == 0)
        {
            return 0;
        }

        if (n1 < 0)
            n1 = -n1;

        if (n2 < 0)
            n2 = -n2;

        int multiplo;
        
        if (n1 > n2)
            multiplo = n1;

        else
            multiplo = n2;

        while (multiplo % n1 != 0 || multiplo % n2 != 0 )
            multiplo++;

        return multiplo;
    }

    void mmcVetor(int vetor[N])
    {
        printf("Minimo multiplo comum de cada dois numeros seguidos do vetor:\n");

        for (int i = 0; i < N - 1; i++)
        {
            int res = minimoMultiploComum(vetor[i], vetor[i + 1]);
            printf("Minimo Multiplo Comum: %d, %d = %d\n", vetor[i], vetor[i + 1], res);
        }
    }

    void matriz18x18(int vetor[N])
    {
        int crescente[N];
        int temp;

        for (int i = 0; i < N; i++)
            crescente[i] = vetor [i];
    
        for (int i = 0; i < N - 1; i++)
        {
            for (int j = 0; j < N - 1 - i; j++)
            {
                if (crescente[j] > crescente[j + 1])
                {
                    temp = crescente[j];
                    crescente[j] = crescente[j + 1];
                    crescente[j + 1] = temp;
                }
            }
        }

        int matriz[N][N];

        for (int i = 0; i < N; i++)
            for (int j = 0; j < N; j++)
               matriz[i][j] = vetor[i] * crescente[j];

        printf("Matriz 18x18:\n");
        for (int i = 0; i < N; i++)
        {
            for (int j = 0; j < N; j++)
                printf("%5d", matriz[i][j]);
            printf("\n");
        }
    }

    void determinanteMatriz(int vetor[N])
    {
        int crescente[N];
        int temp;

        for (int i = 0; i < N; i++)
            crescente[i] = vetor [i];
    
        for (int i = 0; i < N - 1; i++)
            for (int j = 0; j < N - 1 - i; j++)
                if (crescente[j] > crescente[j + 1])
                {
                    temp = crescente[j];
                    crescente[j] = crescente[j + 1];
                    crescente[j + 1] = temp;
                }

        float matriz[N][N];
        float det = 1;

        for (int i = 0; i < N; i++)
            for (int j = 0; j < N; j++)
                matriz[i][j] = vetor[i] * crescente[j];
        
        for (int i = 0; i < N; i++)
        {
            if (matriz[i][i] == 0)
            {
                det = 0;
                break;
            }

          det = det * matriz[i][i];
          
          for (int k = i + 1; k < N; k++)
          {
            float aux = matriz[k][i] / matriz[i][i];

            for (int j = 0; j < N; j++)
                matriz[k][j] = matriz[k][j] - aux * matriz[i][j];
          }
        }

        printf("Determinante de matriz: %.2f\n", det);
    }
    
    void ajuda()
    {
        printf("\n=======================================================\n");
        printf("                   MENU DE AJUDA\n");
        printf("=======================================================\n\n");
        printf("Objetivo:\n");
        printf("Ler 18 numeros inteiros entre -8 e 30, guarda-los num vetor\n");
        printf("e por fim calcular cada uma das estatisticas do menu.\n");
        printf("\n");

        printf("Como executar:\n");
        printf(" ./projeto.exe.       : Executa o programa.\n");
        printf(" ./projeto.exe --help : Mostra este menu de ajuda.\n");
        printf("\n");

        printf("Opcoes do menu:\n");
        printf("1.  Identifica o maximo de todos os elementos no vetor.\n");
        printf("2.  Multiplica cada elemento do vetor pelo ultimo elemento.\n");
        printf("3.  Calcula o cosseno da segunda metade dos elementos no vetor.\n");
        printf("4.  Constroi uma matriz 2x18 (primeira linha: vetor lido e\n");
        printf("    segunda linha : numeros aleatorios.\n");
        printf("5.  Ordena o vetor por ordem decrescente.\n");
        printf("6.  Mostra os valores em posicoes multiplas de 3 do vetor.\n");
        printf("7.  Le um novo vetor e calcula o produto interno com o\n");
        printf("    vetor inicial.\n");
        printf("8.  Calcula o minimo multiplo comum de cada 2 numeros\n");
        printf("    seguidos do vetor.\n");
        printf("9.  Constroi a matriz 18x18 resultante do produto do vetor\n");
        printf("    inicial com o mesmo vetor ordenado por ordem crescente.\n");
        printf("10. Calcula o determinante da matriz 18x18 anterior.\n");
        printf("11. Abre este menu de ajuda.\n");
        printf("0.  Fecha o programa.\n");
        printf("\n");

        printf("=======================================================\n");


    }









