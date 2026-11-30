#include <stdio.h>

int main() {
    struct Produto {
        char nome[50];
        float preco;
    };

    struct Produto produtos[100];
    int n, i;
    float valor1, valor2, percentual;

    printf("Quantos produtos deseja cadastrar?");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("\nNome do produto: ");
        scanf(" %", produtos[i].nome);

        printf("Preco do produto: ");
        scanf("%f", &produtos[i].preco);
    }

    printf("\Insira o primeiro valor:");
    scanf("%f", &valor1);

    printf("Insira o segundo valor:");
    scanf("%f", &valor2);

    if(valor1 > valor2) {
        i = valor1;
        valor1 = valor2;
        valor2 = i;
    }

    printf("Insira o percentual de desconto: ");
    scanf("%f", &percentual);

    if(percentual < 0 || percentual > 100) {
        printf("Percentual de desconto invalido\n");
        return 1;
    }

    for(i = 0; i < n; i++) {
        if(produtos[i].preco >= valor1 && produtos[i].preco <= valor2) {

            produtos[i].preco = produtos[i].preco - (produtos[i].preco * percentual / 100);
        }
    }

    printf("\nProdutos com precos atualizados:\n");

    for(i = 0; i < n; i++) {
        printf("%s - R$ %.2f\n", produtos[i].nome, produtos[i].preco);
    }

    return 0;
}