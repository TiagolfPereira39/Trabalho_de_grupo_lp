/**
 * @file functions-team-11.h
 * @brief Aqui ficam as constantes e funcoes usadas no programa.
 * @author Daniel (59386), Miguel (59366), Tiago Perez (59253), Tiago Pereira (59384), Davi (59529) : Grupo 11
 * @date 2026-12-13
 */


#ifndef FUNCTIONS_TEAM_11_H
#define FUNCTIONS_TEAM_11_H


#define N 18
#define MIN -8
#define MAX 30

/**
 * @brief 
 * @param vetor array onde vao ficar os numeros lidos.
 */

void lerArray(int vetor[N]);
void Menu();
/**
 * @brief esta funcao le o numero maximo do vetor.
 * @param vetor Array de inteiros.
 * @return o maior numero do array
 */

int maximo(int vetor[N]);

/**
 * @brief esta funcao multiplica todos os numeros do array pelo ultimo elemento.
 * @param vetor Array de inteiros.
 */

void multiplicarUltimo(int vetor[N]);

/**
 * @brief esta funcao devolve o valor do cosseno da ultima metade do vetor.
 * @param vetor Array de inteiros.
 */

void Cossenos(int vetor[N]);

/**
 * @brief cria uma matriz com numeros aleatorios entre -8 e 31.
 * @param vetor Array de inteiros da primeira linha.
 */

void Matriz(int vetor[N]);

/**
 * @brief ordena e imprime o vetor por ordem decrescente.
 * @param vetor Array de inteiros.
 */

void Decrescente(int vetor[N]);

/**
 * @brief esta funcao escreve os numeros do array de 3 em 3
 * @param vetor Array de inteiros.
 */

void MultiplosTres(int vetor[N]);

/**
 * @brief esta funcao le um novo vetor e calcula o produto interno com o vetor inicial.
 * @param vetor Array de inteiros.
 * @return o valor do produto interno.
 */

int produtoInterno(int vetor[N]);

/**
 * @brief calcula o minimo multiplo comum entre 2 numeros.
 * @param n1 primeiro numero inteiro.
 * @param n2 segundo numero inteiro.
 * @return o minimo multiplo comum dos 2 numeros.
 */

int minimoMultiploComum( int n1, int n2);

/**
 * @brief calcula o minimo multiplo comum de cada 2 numeros seguidos do vetor.
 * @param vetor Array de inteiros.
 */

void mmcVetor(int vetor[N]);

/**
 * @brief cria a matriz 18x18 multiplicando o vetor inicial pelo vetor ordenado por ordem crescente.
 * @param vetor Array de inteiros.
 */

void matriz18x18(int vetor[N]);

/**
 * @brief calcula o determinante da matriz anterior atraves do escalonamento da matriz.
 * @param vetor Array de inteiros.
 */

void determinanteMatriz(int vetor[N]);

/**
 * @brief esta funcao da print do menu de ajuda.
 * @param vetor Array de inteiros.
 */

void ajuda();

#endif
