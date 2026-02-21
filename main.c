#include <stdio.h>
 
int main() {

// Declaração das variáveis
    char nome[50];
    int idade;
    float altura;
    double peso;
    double saldo_bancario;

// Solicitar e ler os dados do usuário
    printf("Digite seu nome: ");
    scanf("%49s", nome);
    printf("Digite sua idade: ");   
    scanf("%d", &idade);
    printf("Digite sua altura (em metros): ");
    scanf("%f", &altura);
    printf("Digite seu peso (em kg): ");
    scanf("%lf", &peso);
    printf("Digite seu saldo bancário: ");
    scanf("%lf", &saldo_bancario);

// Exibir os dados informados
    printf("\n--- Dados Informados ---\n");
    printf("Seu nome é: %s\n", nome);
    printf("Você tem: %d anos de Idade\n", idade);
    printf("Sua altura é de: %.2f metros\n", altura);
    printf("Seu peso corporal é de: %.2f kg\n", peso);
    printf("E seu Saldo Bancário é de: R$ %.2f\n", saldo_bancario);

    printf("\nPrograma finalizado.\n");
    return 0;

}