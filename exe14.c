#include <stdio.h>
#include <stdlib.h>

int main() {
    int opcao;
    int numero;
    char nome[50];
    float nota1, nota2, media;
    FILE *arq;

    do {
        printf("\nMenu de opcoes\n");
        printf("1 - Criar\n");
        printf("2 - Incluir\n");
        printf("3 - Sair\n");

        printf("\nDigite a opcao desejada: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                arq = fopen("Alunos.txt", "w");

                if (arq == NULL) {
                    printf("\nErro ao criar arquivo");
                } else {
                    fclose(arq);

                    printf("\nArquivo criado com sucesso");
                }

                break;

            case 2:
                arq = fopen("Alunos.txt", "a");

                if (arq == NULL) {
                    printf("\nErro ao abrir arquivo");
                    break;
                }

                printf("\nInclusao de alunos\n");

                do {
                    printf("\nNumero do aluno:\n");
                    scanf("%d", &numero);

                    printf("Nome do aluno:\n");
                    scanf(" %", nome);

                    printf("Nota 1: ");
                    scanf("%f", &nota1);

                    printf("Nota 2: ");
                    scanf("%f", &nota2);

                    fprintf(arq, "%d, %s, %.2f, %.2f\n",
                            numero, nome, nota1, nota2);

                    printf("\nPressione ENTER para continuar ou finalizar");

                    while (getchar() != '\n');

                    if (getchar() == '\n') {
                        break;
                    }

                } while (1);

                fclose(arq

                arq = fopen("Alunos.txt", "r");

                if (arq == NULL) {
                    printf("\nErro ao abrir arquivo");
                    break;
                }

                printf("\nRelatorio de alunos\n");

                while (fscanf(arq, "%d, %49[^,], %f, %f\n",
                    &numero, nome, &nota1, &nota2) == 4) {
                    media = (nota1 + nota2) / 2;

                    printf("\nNumero: %d\n", numero);
                    printf("Nome: %s\n", nome);
                    printf("Nota 1: %.2f\n", nota1);
                    printf("Nota 2: %.2f\n", nota2);
                    printf("Media: %.2f\n", media);
                }

                fclose(arq);

                break;

            case 3:
                printf("\nSaindo do programa");

                break;

            default:

                printf("\nOpcao invalida");

                break;
        }

    } while (opcao != 3);

    return 0;
}