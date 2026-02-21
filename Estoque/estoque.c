#include <stdio.h>
int main() {
    
    float temp, umidade;
    int estoque;

    printf("Digite a temperatura atual: ");
    scanf("%f", &temp);

    printf("Digite a umidade atual: ");
    scanf("%f", &umidade);

    printf("Digite o estoque atual: ");
    scanf("%d", &estoque);

    if (temp >= 30.0 && umidade >= 40.0 && estoque <= 300) {

        printf("Comprar mais unidades do produto.%d\n", estoque);
        printf("Temperatura acima do aceitavel: %.1f\n", temp);
        printf("Umidade acima do aceitavel: %.1f\n", umidade);

    } else {
        printf("Estoque suficiente. Nenhuma compra necessaria. %d\n", estoque);
        printf("Temperatura atual aceitavel: %.1f\n", temp);
        printf("Umidade atual aceitavel: %.1f\n", umidade);

    }
    return 0;
    
}