
#include <stdio.h>

struct Produto {
    int codigo;
    char descricao[100];
    float preco;
};

int main() {
    FILE *arquivo;
    struct Produto p;

    char letra;
    float minimo, maximo;

    printf("Digite a letra inicial:");
    scanf(" %c", &letra);

    printf("Digite o preco minimo:");
    scanf("%f", &minimo);

    printf("Digite o preco maximo:");
    scanf("%f", &maximo);

    arquivo = fopen("PRODUTOS.txt", "r");

    if (arquivo == NULL) {
        printf("Erro ao abrir arquivo");
        return 1;
    }

    while (fscanf(arquivo, "%d %; %f", &p.codigo, p.descricao, &p.preco) == 3) {
        if (p.descricao[0] == letra && p.preco >= minimo && p.preco <= maximo) {
            printf("%s - R$ %.2f\n", p.descricao, p.preco);
        }
    }

    fclose(arquivo);

    return 0;
}
