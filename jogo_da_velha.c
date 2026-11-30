#include <stdio.h>

void inicializar(char tabuleiro[10]) {
    for (int i = 1; i <= 9; i++) {
        tabuleiro[i] = '0' + i;
    }
}

void exibir_tabuleiro(const char tabuleiro[10]) {
    printf("\n %c | %c | %c\n", tabuleiro[1], tabuleiro[2], tabuleiro[3]);
    printf("---+---+---\n");
    printf(" %c | %c | %c\n", tabuleiro[4], tabuleiro[5], tabuleiro[6]);
    printf("---+---+---\n");
    printf(" %c | %c | %c\n\n", tabuleiro[7], tabuleiro[8], tabuleiro[9]);
}

int verificar_vitoria(const char tabuleiro[10]) {
    return
        (tabuleiro[1] == tabuleiro[2] && tabuleiro[2] == tabuleiro[3]) ||
        (tabuleiro[4] == tabuleiro[5] && tabuleiro[5] == tabuleiro[6]) ||
        (tabuleiro[7] == tabuleiro[8] && tabuleiro[8] == tabuleiro[9]) ||
        (tabuleiro[1] == tabuleiro[4] && tabuleiro[4] == tabuleiro[7]) ||
        (tabuleiro[2] == tabuleiro[5] && tabuleiro[5] == tabuleiro[8]) ||
        (tabuleiro[3] == tabuleiro[6] && tabuleiro[6] == tabuleiro[9]) ||
        (tabuleiro[1] == tabuleiro[5] && tabuleiro[5] == tabuleiro[9]) ||
        (tabuleiro[3] == tabuleiro[5] && tabuleiro[5] == tabuleiro[7]);
}

int main(void) {
    char tabuleiro[10];
    char jogador = 'X';
    int posicao;
    int jogadas = 0;

    inicializar(tabuleiro);

    while (jogadas < 9) {
        exibir_tabuleiro(tabuleiro);
        printf("Jogador %c, digite uma posição de 1 a 9: ", jogador);

        if (scanf("%d", &posicao) != 1) {
            int caractere;

            while ((caractere = getchar()) != '\n' && caractere != EOF) {
                /* Descarta a entrada inválida. */
            }

            if (caractere == EOF) {
                printf("\nEntrada encerrada.\n");
                return 0;
            }

            printf("Entrada inválida. Digite um número.\n");
            continue;
        }

        if (posicao < 1 || posicao > 9) {
            printf("Posição inválida. Escolha de 1 a 9.\n");
            continue;
        }

        if (tabuleiro[posicao] == 'X' || tabuleiro[posicao] == 'O') {
            printf("Essa posição já foi ocupada. Tente outra.\n");
            continue;
        }

        tabuleiro[posicao] = jogador;
        jogadas++;

        if (verificar_vitoria(tabuleiro)) {
            exibir_tabuleiro(tabuleiro);
            printf("Jogador %c venceu!\n", jogador);
            return 0;
        }

        if (jogadas < 9) {
            jogador = (jogador == 'X') ? 'O' : 'X';
        }
    }

    exibir_tabuleiro(tabuleiro);
    printf("Empate! Não há mais posições disponíveis.\n");

    return 0;
}
