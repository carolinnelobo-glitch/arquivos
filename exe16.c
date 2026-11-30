
#include <stdio.h>

struct Produto {
    int codigo;
    char descricao[100];
    float preco;
};

int main() {

    FILE *arquivo;
    struct Produto p, i;
    int encontrado = 0;

    printf("Digite o codigo:");
    scanf("%d", &p.codigo);

    printf("Digite a descricao:);
    scanf(" %, p.descricao);

    printf("Digite o preco:");
    scanf("%f", &p.preco);

    arquivo = fopen("PRODUTOS.txt", "r");

    if (arquivo != NULL) {

        while (fscanf(arquivo, "
            &i.codigo, i.descricao,
            &i.preco) == 3) {

            if (i.codigo == p.codigo) {
                encontrado = 1;
                break;
            }
        }

        fclose(arquivo);
    }

    if (encontrado == 1) {
        printf("Codigo ja cadastrado!");
    } else {

        arquivo = fopen("PRODUTOS.txt", "a");

        if (arquivo == NULL) {
            printf("Erro ao abrir arquivo!");
            return 1;
        }

        fprintf(arquivo, "%d %s; %.2f\n", p.codigo, p.descricao, p.preco);

        fclose(arquivo);

        printf("Produto cadastrado com sucesso");
    }

    return 0;
}
