#include <stdio.h>


int main(){

    // primeiro loop, serve para inserir numero no vetor  
    
    int N = 18;
    int vetor[N];

for(int i = 0; i < N; i++)

do {
    printf("Insira o %d da sequencia: ", i + 1);
    scanf("%d", &vetor[i]);

    if (vetor[i] < -8 || vetor[i] > 30)

    {
        printf("Numero invalido\n");
    }
    
}while (vetor[i] < -8 || vetor[i] > 30);


// 2 loop, serve para verificar o numeros no vetor

printf("Numeros selecionados:\n");

 for (int i = 0; i < 18; i++) {
        printf("%d ", vetor[i]);
    }

}
