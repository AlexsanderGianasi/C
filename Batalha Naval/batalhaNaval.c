#include <stdio.h>

#define TAM_TAB 10   // Tamanho do tabuleiro (10x10)
#define TAM_NAVIO 3  // Tamanho dos navios

int main() {

    // ------------------------------
    // 1) REPRESENTAÇÃO DO TABULEIRO
    // ------------------------------
    int tabuleiro[TAM_TAB][TAM_TAB];

    // Inicializando o tabuleiro com água (0)
    for (int i = 0; i < TAM_TAB; i++) {
        for (int j = 0; j < TAM_TAB; j++) {
            tabuleiro[i][j] = 0;
        }
    }

    // ------------------------------
    // 2) DECLARAÇÃO DOS NAVIOS
    // ------------------------------

    // Vetores representando navios (não são essenciais,
    // pois vamos preencher o tabuleiro diretamente, mas o
    // desafio pede que existam vetores para os navios).
    int navioHorizontal[TAM_NAVIO] = {3, 3, 3};
    int navioVertical[TAM_NAVIO]   = {3, 3, 3};

    // Coordenadas iniciais (definidas no código)
    // Navio Horizontal começa em (linha 2, coluna 4)
    int linhaH = 2;
    int colunaH = 4;

    // Navio Vertical começa em (linha 5, coluna 7)
    int linhaV = 5;
    int colunaV = 7;

    // ------------------------------
    // 3) VALIDAÇÃO DE LIMITES
    // ------------------------------

    // Verifica se navio horizontal cabe no tabuleiro
    if (colunaH + TAM_NAVIO > TAM_TAB) {
        printf("Erro: Navio horizontal ultrapassa os limites do tabuleiro.\n");
        return 1;
    }

    // Verifica se navio vertical cabe no tabuleiro
    if (linhaV + TAM_NAVIO > TAM_TAB) {
        printf("Erro: Navio vertical ultrapassa os limites do tabuleiro.\n");
        return 1;
    }

    // ------------------------------
    // 4) VALIDAÇÃO DE SOBREPOSIÇÃO
    // ------------------------------

    // Checando se alguma posição já está ocupada
    for (int i = 0; i < TAM_NAVIO; i++) {
        if (tabuleiro[linhaH][colunaH + i] != 0) {
            printf("Erro: Sobreposição detectada no navio horizontal.\n");
            return 1;
        }
        if (tabuleiro[linhaV + i][colunaV] != 0) {
            printf("Erro: Sobreposição detectada no navio vertical.\n");
            return 1;
        }
    }

    // ------------------------------
    // 5) POSICIONANDO OS NAVIOS
    // ------------------------------

    // Navio horizontal
    for (int i = 0; i < TAM_NAVIO; i++) {
        tabuleiro[linhaH][colunaH + i] = navioHorizontal[i];
    }

    // Navio vertical
    for (int i = 0; i < TAM_NAVIO; i++) {
        tabuleiro[linhaV + i][colunaV] = navioVertical[i];
    }

    // ------------------------------
    // 6) EXIBIR O TABULEIRO COMPLETO
    // ------------------------------

    printf("\n===== TABULEIRO BATALHA NAVAL =====\n\n");

    for (int i = 0; i < TAM_TAB; i++) {
        for (int j = 0; j < TAM_TAB; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    printf("\nNavios posicionados com sucesso!\n");

    return 0;
}
