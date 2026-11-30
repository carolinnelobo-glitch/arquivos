#include <stdio.h>

int main() {
    struct Produto {
        char nome[50];
        float preco;
    };

    struct Produto produtos[100];
    int n, i, j;

    printf("Quantos produtos deseja cadastrar? ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("\nNome do produto: ");
        scanf(" %", produtos[i].nome);

        printf("Preco do produto: ");
        scanf("%f", &produtos[i].preco);
    }

    while(i < n) {
        if(produtos[i].preco > 200) {

            for(j = i; j < n - 1; j++) {
                produtos[j] = produtos[j + 1];
            }
            n--;
        } else {
            i++;
        }
    }

    printf("\nProdutos restantes:\n");

    for(i = 0; i < n; i++) {
        printf("%s - R$ %.2f\n",
        produtos[i].nome, produtos[i].preco);
    }

    return 0;
}