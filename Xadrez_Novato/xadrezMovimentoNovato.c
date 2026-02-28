#include <stdio.h>

// Desafio de Xadrez - MateCheck
// Este código inicial serve como base para o desenvolvimento do sistema de movimentação das peças de xadrez.
// O objetivo é utilizar estruturas de repetição e funções para determinar os limites de movimentação dentro do jogo.

int main() {
    // Nível Novato - Movimentação das Peças
    // Sugestão: Declare variáveis constantes para representar o número de casas que cada peça pode se mover.
    int torre = 5;
    int bispo = 5;
    int rainha = 8;
    int contador;

    // Implementação de Movimentação do Bispo
    // Sugestão: Utilize uma estrutura de repetição para simular a movimentação do Bispo em diagonal.
    printf("Movimento Torre:");
    for(contador = 0; contador < torre; ++contador){
        printf("\nDireita");
    }

    // Implementação de Movimentação da Torre
    // Sugestão: Utilize uma estrutura de repetição para simular a movimentação da Torre para a direita.
    printf("\n\nMovimento Bispo:");
    contador = 0;
    do{
        printf("\nCima, Direita");
        ++contador;
    } while(contador < bispo);

    // Implementação de Movimentação da Rainha
    // Sugestão: Utilize uma estrutura de repetição para simular a movimentação da Rainha para a esquerda.
    printf("\n\nMovimento Rainha:");
    contador = 0;
    while (contador < rainha){
        printf("\nEsquerda");
        ++contador;
    }
    printf("\n");
    return 0;
}