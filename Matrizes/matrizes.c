#include <stdio.h>

int main() {
    int index;
    char * nomesAlunos [3][3] = {
        {"Sofia", "Pt: 9", "Mt: 8.5"},
        {"Nicolas", "Pt: 6", "Mt: 7.0"},
        {"Isis", "Pt: 10", "Mt: 10"}
    };

    printf("Digite o Numero do aluno que deseja ver as notas (Carlos, Mariana, Sofia, Nicolas, Isis)...\n" );
    printf("0 - Sofia\n1 - Nicolas\n2 - Isis\n");

    scanf("%d", &index);

    printf("Notas do(a) %s são %s, %s", nomesAlunos[index][0], nomesAlunos[index][1], nomesAlunos[index][2]);

    return 0;
}