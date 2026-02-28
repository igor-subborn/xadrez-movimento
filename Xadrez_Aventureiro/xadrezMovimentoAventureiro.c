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
    int cavalo = 1;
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

    // Nível Aventureiro - Movimentação do Cavalo
    // Sugestão: Utilize loops aninhados para simular a movimentação do Cavalo em L.
    // Um loop pode representar a movimentação horizontal e outro vertical.
    printf("\n\nMovimento Cavalo:");
    for(int movimentoCavalo1 = 0; movimentoCavalo1 < cavalo; ++movimentoCavalo1){
        printf("\n");
        for(int movimentoCavalo2 = 0; movimentoCavalo2 < 2; ++movimentoCavalo2){
            printf("Baixo, ");
        }
        printf("Esquerda;\n");
    }

    return 0;
}