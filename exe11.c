
#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *arqRec;

    int Num_doc, Cod_Cli;
    int total;

    float Valor_doc;
    float Valor_Inicial, Valor_Final;

    char Data_Emissao[15];
    char Data_Vencimento[15];

    printf("--- RECEBIMENTOS ENTRE DOIS VALORES ---\n");

    printf("Digite o valor inicial: R$ ");
    scanf("%f", &Valor_Inicial);

    printf("Digite o valor final: R$ ");
    scanf("%f", &Valor_Final);

    if (Valor_Inicial > Valor_Final)
    {
        printf("\nO valor inicial nao pode ser maior que o valor final!");
        return 1;
    }

    arqRec = fopen("Recebimentos.txt", "r");

    if (arqRec == NULL)
    {
        printf("\nErro ao abrir o arquivo!");
        return 1;
    }

    total = 0;

    printf("\n--- RECEBIMENTOS ENCONTRADOS ---\n");

    while (fscanf(arqRec,
                  "%d;%f;%14[^;];%14[^;];%d\n",
                  &Num_doc, &Valor_doc,
                  Data_Emissao, Data_Vencimento,
                  &Cod_Cli) == 5)
    {
        if (Valor_doc >= Valor_Inicial &&
            Valor_doc <= Valor_Final)
        {
            printf("\n-----------------------------\n");
            printf("Numero do documento: %d\n", Num_doc);
            printf("Valor: R$ %.2f\n", Valor_doc);
            printf("Data de emissao: %s\n", Data_Emissao);
            printf("Data de vencimento: %s\n", Data_Vencimento);
            printf("Codigo do cliente: %d\n", Cod_Cli);

            total++;
        }
    }

    fclose(arqRec);

    if (total == 0)
    {
        printf("\nNenhum recebimento encontrado nesse intervalo.");
    }

    printf("\n\nTotal de recebimentos encontrados: %d\n", total);

    return 0;
}
