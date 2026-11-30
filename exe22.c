
#include <stdio.h>

struct Produto {
    int codigo;
    char descricao[100];
    float preco;
};

int main() {

    FILE *arquivo;
    struct Produto p;

    arquivo = fopen("PRODUTOS.txt", "r");

    if (arquivo == NULL) {
        printf("Erro ao abrir arquivo");
        return 1;
    }

    while (fscanf(arquivo, "%d &p.codigo, p.descricao, &p.preco) == 3) {

        if (p.preco < 15) {
            printf("%s - R$ %.2f\n", p.descricao, p.preco);
        }
    }

    fclose(arquivo);

    return 0;
}
