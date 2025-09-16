#include<stdio.h>

int main() {
    // Variáveis para ambas as cartas
    char estado1,estado2;
    char codigo1[4],codigo2[4];
    char nomeCidade1[50],nomeCidade2[50];
    int populacao1,populacao2;
    float area1,area2;
    float pib1,pib2;
    int pontosTuristicos1,pontosTuristicos2;
    float densidade1, densidade2;

    // Entrada de dados para a Carta 1
    //pesquisando eu descobrir o espaço antes do % no tipo de dado faz o scanf aceitar epaços, O [^\n] faz ler tudo até que clique em "enter"
    printf("Vamos cadastras os dados da Carta 1:\n");
    printf("Digite uma letra de A a H para representar o estado: ");
    scanf(" %c", &estado1);
    printf("Digite o código da carta sendo a letra do estado seguida de um número de 01 a 04 (ex: A01): ");
    scanf("%s", codigo1);
    printf("Digite o nome da cidade: ");
    scanf(" %[^\n]", nomeCidade1);
    printf("Digite a população da cidade (número inteiro): ");
    scanf("%d", &populacao1); 
    printf("Digite o valor da area em Km2 : ");
    scanf("%f", &area1);
    densidade1 = populacao1/area1;
    printf("Digite o PIB (em milhões): ");
    scanf("%f", &pib1);
    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &pontosTuristicos1);

    printf("\n"); //para melhorar a visualização
    // Entrada de dados para a Carta 2
    printf("Agora vamos cadastras os dados da Carta 2:\n");
    printf("Digite uma letra de A a H para representar o estado: ");
    scanf(" %c", &estado2);
    printf("Digite o código da carta sendo a letra do estado seguida de um número de 01 a 04 (ex: A01): ");
    scanf("%s", codigo2);
    printf("Digite o nome da cidade: ");
    scanf(" %[^\n]", nomeCidade2);
    printf("Digite a população da cidade (número inteiro): ");
    scanf("%d", &populacao2);
    printf("Digite o valor da area em Km2 : ");
    scanf("%f", &area2);
    densidade2 = populacao2/area2;
    printf("Digite o PIB (em milhões): ");
    scanf("%f", &pib2);
    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &pontosTuristicos2);
    
    printf("\n");
    
    // Exibição dos dados da Carta 1. Adicionei alguns prints para melhorar a visualização
    printf("Os dados da carta cadastrada são: \n");
    printf("\n");
    printf("Carta 1:\n");
    printf("---------------------------------------\n");
    printf("Estado: %c\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Nome da Cidade: %s\n", nomeCidade1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("Densidade demografica: %.2f km²\n", densidade1);
    printf("PIB: R$ %.2f milhões\n", pib1);
    printf("Número de Pontos Turísticos: %d\n", pontosTuristicos1);
    printf("---------------------------------------\n");

    // Exibição dos dados da Carta 2.
    printf("\n");
    printf("Carta 2:\n");
    printf("---------------------------------------\n");
    printf("Estado: %c\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Nome da Cidade: %s\n", nomeCidade2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("Densidade demografica: %.2f km²\n", densidade2);
    printf("PIB: R$ %.2f milhões\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", pontosTuristicos2);
    printf("---------------------------------------\n");


    return 0;
}