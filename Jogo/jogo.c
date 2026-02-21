#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    int modo, jogador1, jogador2, computador;
    srand(time(0));

    printf("Bem-vindo ao jogo!\n");
    printf("Escolha um modo para jogar:\n");
    printf("1 - Jogador vs Jogador\n");
    printf("2 - Computador vs Jogador\n");
    scanf("%d", &modo);

    switch (modo){
    case 1:
        printf("Modo Jogador vs Jogador selecionado.\n");

        printf("Jogador 1 faça sua jogada:\n");
        printf("1 - Pedra\n2 - Papel\n3 - Tesoura\n");
        scanf("%d", &jogador1);

        printf("Jogador 2 faça sua jogada:\n");
        printf("1 - Pedra\n2 - Papel\n3 - Tesoura\n");
        scanf("%d", &jogador2);

        // Mostrar jogadas:
        printf("\nJogador 1 escolheu: ");
        switch (jogador1) {
            case 1: printf("Pedra\n"); break;
            case 2: printf("Papel\n"); break;
            case 3: printf("Tesoura\n"); break;
        }

        printf("Jogador 2 escolheu: ");
        switch (jogador2) {
            case 1: printf("Pedra\n"); break;
            case 2: printf("Papel\n"); break;
            case 3: printf("Tesoura\n"); break;
        }

        printf("\nResultado: ");
        if (jogador1 == jogador2) {
            printf("Empate!\n");
        } else if ((jogador1 == 1 && jogador2 == 3) ||
                   (jogador1 == 2 && jogador2 == 1) ||
                   (jogador1 == 3 && jogador2 == 2)) {
            printf("Jogador 1 venceu!\n");
        } else {
            printf("Jogador 2 venceu!\n");
        }

        break;

    case 2:
        printf("Modo Computador vs Jogador selecionado.\n");

        computador = rand() % 3 + 1;

        printf("O computador fez sua jogada!\n");

        printf("Jogador faça sua jogada:\n");
        printf("1 - Pedra\n2 - Papel\n3 - Tesoura\n");
        scanf("%d", &jogador1);

        // Mostrar jogadas:
        printf("\nComputador escolheu: ");
        switch (computador) {
            case 1: printf("Pedra\n"); break;
            case 2: printf("Papel\n"); break;
            case 3: printf("Tesoura\n"); break;
        }

        printf("Jogador escolheu: ");
        switch (jogador1) {
            case 1: printf("Pedra\n"); break;
            case 2: printf("Papel\n"); break;
            case 3: printf("Tesoura\n"); break;
        }

        printf("\nResultado: ");
        if (jogador1 == computador) {
            printf("Empate!\n");
        }
        else if ((jogador1 == 1 && computador == 3) ||
                 (jogador1 == 2 && computador == 1) ||
                 (jogador1 == 3 && computador == 2)) {
            printf("Jogador venceu!\n");
        }
        else {
            printf("Computador venceu!\n");
        }

        break;

    default:
        printf("Modo inválido. Por favor, escolha 1 ou 2.\n");
        break;
    }
}
