
#include <stdio.h>

int main() {

    FILE *arquivo;

    arquivo = fopen("PRODUTOS.txt", "w");

    if (arquivo == NULL) {
        printf("Erro ao criar arquivo!");
        return 1;
    }

    fclose(arquivo);

    printf("Arquivo criado com sucesso");

    return 0;
}
