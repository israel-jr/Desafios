#include <stdio.h>
#include <stdlib.h>  // para abs()

#define TAM 10
#define TAM_NAVIO 3
#define HAB_SIZE 7

// Protótipos
void inicializar_tabuleiro(int tab[TAM][TAM]);
void posicionar_navios(int tab[TAM][TAM]);
int posicionar_navio_simples(int tab[TAM][TAM], int lin, int col, int dx, int dy);
void construir_cone(int m[HAB_SIZE][HAB_SIZE]);
void construir_cruz(int m[HAB_SIZE][HAB_SIZE]);
void construir_octaedro(int m[HAB_SIZE][HAB_SIZE]);
void atacar(int tab[TAM][TAM], int hab[HAB_SIZE][HAB_SIZE], int linha, int coluna);
void imprimir_tabuleiro(int tab[TAM][TAM]);

int main() {
    int tabuleiro[TAM][TAM];
    int cone[HAB_SIZE][HAB_SIZE];
    int cruz[HAB_SIZE][HAB_SIZE];
    int octaedro[HAB_SIZE][HAB_SIZE];

    int escolha = 0, linha = 0, coluna = 0;

    // Inicializa e posiciona navios
    inicializar_tabuleiro(tabuleiro);
    posicionar_navios(tabuleiro);

    // Constrói matrizes de habilidade
    construir_cone(cone);
    construir_cruz(cruz);
    construir_octaedro(octaedro);

    // Menu
    printf("=== BATALHA NAVAL — HABILIDADES ESPECIAIS ===\n\n");
    printf("Escolha uma habilidade para atacar:\n");
    printf("1 - Cone\n");
    printf("2 - Cruz\n");
    printf("3 - Octaedro\n");
    printf("Sua escolha: ");
    if (scanf("%d", &escolha) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    if (escolha < 1 || escolha > 3) {
        printf("Opção inválida.\n");
        return 1;
    }

    // Entrada de coordenadas 1..10
    printf("\nDigite a linha (1 a 10): ");
    if (scanf("%d", &linha) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }
    printf("Digite a coluna (1 a 10): ");
    if (scanf("%d", &coluna) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    // Converte para 0..9
    linha -= 1;
    coluna -= 1;

    if (linha < 0 || linha >= TAM || coluna < 0 || coluna >= TAM) {
        printf("\nCoordenadas inválidas! Use valores de 1 a 10.\n");
        return 1;
    }

    // Executa ataque
    switch (escolha) {
        case 1:
            atacar(tabuleiro, cone, linha, coluna);
            break;
        case 2:
            atacar(tabuleiro, cruz, linha, coluna);
            break;
        case 3:
            atacar(tabuleiro, octaedro, linha, coluna);
            break;
        default:
            printf("Escolha inválida.\n");
            return 1;
    }

    // Mostra resultado
    printf("\n=== RESULTADO DO ATAQUE ===\n");
    imprimir_tabuleiro(tabuleiro);

    printf("\nLegenda:\n~ = água não atingida\n3 = tiro na água\nX = acerto em navio\n");
    return 0;
}

/* ---------------- FUNÇÕES ---------------- */

void inicializar_tabuleiro(int tab[TAM][TAM]) {
    for (int i = 0; i < TAM; i++)
        for (int j = 0; j < TAM; j++)
            tab[i][j] = 0;
}

void posicionar_navios(int tab[TAM][TAM]) {
    // Mesmo posicionamento que você tinha
    posicionar_navio_simples(tab, 1, 2, 1, 0);  // horizontal
    posicionar_navio_simples(tab, 4, 6, 0, 1);  // vertical
    posicionar_navio_simples(tab, 0, 0, 1, 1);  // diagonal ↘
    posicionar_navio_simples(tab, 0, 9, -1, 1); // diagonal ↙
}

int posicionar_navio_simples(int tab[TAM][TAM], int lin, int col, int dx, int dy) {
    for (int i = 0; i < TAM_NAVIO; i++) {
        int r = lin + i * dy;
        int c = col + i * dx;
        if (r < 0 || r >= TAM || c < 0 || c >= TAM) return 1;
        if (tab[r][c] == 3) return 2;
    }
    for (int i = 0; i < TAM_NAVIO; i++) {
        int r = lin + i * dy;
        int c = col + i * dx;
        tab[r][c] = 3;
    }
    return 0;
}

/* CONSTRÓI AS HABILIDADES (0/1) usando loops e condicionais */
void construir_cone(int m[HAB_SIZE][HAB_SIZE]) {
    int center = HAB_SIZE / 2;
    for (int r = 0; r < HAB_SIZE; r++) {
        for (int c = 0; c < HAB_SIZE; c++) {
            int semi = r; // cresce conforme descemos (cone apontando para baixo)
            if (c >= center - semi && c <= center + semi)
                m[r][c] = 1;
            else
                m[r][c] = 0;
        }
    }
}

void construir_cruz(int m[HAB_SIZE][HAB_SIZE]) {
    int center = HAB_SIZE / 2;
    for (int r = 0; r < HAB_SIZE; r++)
        for (int c = 0; c < HAB_SIZE; c++)
            m[r][c] = (r == center || c == center) ? 1 : 0;
}

void construir_octaedro(int m[HAB_SIZE][HAB_SIZE]) {
    int center = HAB_SIZE / 2;
    int radius = center;
    for (int r = 0; r < HAB_SIZE; r++) {
        for (int c = 0; c < HAB_SIZE; c++) {
            int dist = abs(r - center) + abs(c - center);
            m[r][c] = (dist <= radius) ? 1 : 0;
        }
    }
}

/* Aplica ataque: se atingir navio (3) -> vira -1 (X); se atingir água (0) -> vira 2 (mostra '3') */
void atacar(int tab[TAM][TAM], int hab[HAB_SIZE][HAB_SIZE], int linha, int coluna) {
    int center = HAB_SIZE / 2;
    for (int r = 0; r < HAB_SIZE; r++) {
        for (int c = 0; c < HAB_SIZE; c++) {
            if (hab[r][c] == 1) {
                int tr = linha + (r - center);
                int tc = coluna + (c - center);
                if (tr >= 0 && tr < TAM && tc >= 0 && tc < TAM) {
                    if (tab[tr][tc] == 3) {
                        tab[tr][tc] = -1; // acerto em navio
                    } else if (tab[tr][tc] == 0) {
                        tab[tr][tc] = 2;  // tiro na água
                    }
                    // se já tiver sido atacado antes (valores 2 ou -1), mantemos o valor.
                }
            }
        }
    }
}

/* Imprime: ~ = água não atingida (0)
           3 = tiro na água (2)
           X = acerto em navio (-1)
           navios não atingidos (3) permanecem ocultos como '~' */
void imprimir_tabuleiro(int tab[TAM][TAM]) {
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            if (tab[i][j] == 0) {
                printf("~ ");
            } else if (tab[i][j] == 2) {
                printf("3 ");
            } else if (tab[i][j] == -1) {
                printf("X ");
            } else {
                // cobre tab[i][j] == 3 (navio não atingido) e quaisquer outros valores:
                // mantemos oculto como água não atingida
                printf("~ ");
            }
        }
        printf("\n");
    }
}
