#include <stdio.h>

// Desafio de Xadrez - MateCheck
// Este código inicial serve como base para o desenvolvimento do sistema de movimentação das peças de xadrez.
// O objetivo é utilizar estruturas de repetição e funções para determinar os limites de movimentação dentro do jogo.

void movimentoRecursivoSimples(int movimento, const char *direcao){
    if (movimento > 0){
        printf("\n%s", direcao);
        movimentoRecursivoSimples(movimento - 1, direcao);
    }
}
void movimentoRecursivoComplexo(int movimento, int x, int y, const char *direcaoX, const char *direcaoY){
    if (movimento > 0){
        if (x == y){
            printf("\n");
            for(int i = 0; i < y; ++i){
                for(int j = 0; j < x; ++j){
                    printf("%s, ", direcaoX);
                }
                printf("%s;", direcaoY);
            }
        } else {
            printf("\n");
            int contadorX = x, contadorY = y;
            while(contadorX > 0 || contadorY > 0){
                if(contadorX > 0){
                    printf("%s", direcaoX);
                    contadorX--;
                    printf(", ");
                    continue;
                }
                
                if(contadorY > 0){
                    printf("%s", direcaoY);
                    contadorY--;
                    printf(y > x && contadorY > 0 ? ", " : "");
                }
            }
            printf(";");
        }
        movimentoRecursivoComplexo(movimento - 1, x, y, direcaoX, direcaoY);
    }
}

int main() {
    // Nível Novato - Movimentação das Peças
    // Sugestão: Declare variáveis constantes para representar o número de casas que cada peça pode se mover.
    int torre = 5;
    int bispo = 5;
    int rainha = 8;
    int cavalo = 1;
    int contador;

    // Implementação de Movimentação com Recursividade
    printf("Movimento Torre:");
    movimentoRecursivoSimples(torre, "Direita");

    printf("\n\nMovimento Bispo:");
    movimentoRecursivoComplexo(bispo, 1, 1, "Direita", "Cima");

    printf("\n\nMovimento Rainha:");
    movimentoRecursivoSimples(rainha, "Esquerda");

    printf("\n\nMovimento Cavalo:");
    movimentoRecursivoComplexo(cavalo, 1, 2, "Esquerda", "Cima");

    printf("\n");
    return 0;
}