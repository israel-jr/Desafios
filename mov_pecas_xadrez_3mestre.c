#include <stdio.h>

// ==============================
// Funções Recursivas
// ==============================

// Função recursiva para a Torre (movimento horizontal)
void moverTorre(int casasRestantes) {
    if (casasRestantes <= 0) return;
    printf("Direita\n");
    moverTorre(casasRestantes - 1);
}

// Função recursiva para a Rainha (movimento horizontal)
void moverRainha(int casasRestantes) {
    if (casasRestantes <= 0) return;
    printf("Esquerda\n");
    moverRainha(casasRestantes - 1);
}

// Função recursiva para o Bispo com loops aninhados
void moverBispo(int vertical, int horizontal) {
    if (vertical <= 0) return;
    for (int i = 1; i <= horizontal; i++) {
        printf("Cima, Direita\n");
    }
    moverBispo(vertical - 1, horizontal);
}

// ==============================
// Função principal
// ==============================
int main() {
    // Quantidade de casas para cada peça
    int casasTorre = 5;
    int casasBispoVertical = 3;
    int casasBispoHorizontal = 2;
    int casasRainha = 8;

    // Movimento do Cavalo em "L"
    int maxCima = 2;
    int maxDireita = 1;

    // Menu
    int opcao;
    printf("Escolha uma peça de xadrez:\n");
    printf("1 - Torre\n");
    printf("2 - Bispo\n");
    printf("3 - Rainha\n");
    printf("4 - Cavalo\n");
    printf("Opção: ");
    scanf("%d", &opcao);

    printf("\n");

    switch (opcao) {
        case 1:
            printf("Movimento da Torre:\n");
            moverTorre(casasTorre);
            break;

        case 2:
            printf("Movimento do Bispo:\n");
            moverBispo(casasBispoVertical, casasBispoHorizontal);
            break;

        case 3:
            printf("Movimento da Rainha:\n");
            moverRainha(casasRainha);
            break;

        case 4:
            printf("Movimento do Cavalo:\n");
            // Loop complexo com controle de fluxo
            for (int cima = 1; cima <= maxCima; cima++) {
                for (int direita = 1; direita <= maxDireita; direita++) {
                    if (cima == 2 && direita == 1) {
                        printf("Cima\n");
                        printf("Cima\n");
                        printf("Direita\n");
                        break;
                    } else {
                        continue;
                    }
                }
            }
            break;

        default:
            printf("Opção inválida!\n");
            break;
    }

    return 0;
}
