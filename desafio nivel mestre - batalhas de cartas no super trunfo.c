#include <stdio.h>

int main() {
    // Declaração das variáveis
    char estado1, estado2;
    char codigo1[4], codigo2[4];
    char nomeCidade1[50], nomeCidade2[50];
    unsigned long int populacao1, populacao2; // agora unsigned long int
    float area1, area2;
    float pib1, pib2;
    int pontosTuristicos1, pontosTuristicos2;

    // Novos cálculos
    float densidade1, densidade2;
    float pibPerCapita1, pibPerCapita2;
    float superPoder1, superPoder2;

    int opcao;

    // Cadastro da Carta 1
    printf("Vamos cadastrar os dados da Carta 1:\n");
    printf("Digite uma letra de A a H para representar o estado: ");
    scanf(" %c", &estado1);
    printf("Digite o código da carta (ex: A01): ");
    scanf("%s", codigo1);
    printf("Digite o nome da cidade: ");
    scanf(" %[^\n]", nomeCidade1);
    printf("Digite a população da cidade (número inteiro): ");
    scanf("%lu", &populacao1);
    printf("Digite o valor da área em Km²: ");
    scanf("%f", &area1);
    printf("Digite o PIB (em milhões): ");
    scanf("%f", &pib1);
    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &pontosTuristicos1);

    // Processamento da Carta 1
    densidade1 = populacao1 / area1;
    pibPerCapita1 = (pib1 * 1000000) / populacao1; // PIB em milhões convertido
    superPoder1 = (float)populacao1 + area1 + pib1 + pontosTuristicos1 + pibPerCapita1 + (1.0f / densidade1);

    printf("\n");

    // Cadastro da Carta 2
    printf("Agora vamos cadastrar os dados da Carta 2:\n");
    printf("Digite uma letra de A a H para representar o estado: ");
    scanf(" %c", &estado2);
    printf("Digite o código da carta (ex: A01): ");
    scanf("%s", codigo2);
    printf("Digite o nome da cidade: ");
    scanf(" %[^\n]", nomeCidade2);
    printf("Digite a população da cidade (número inteiro): ");
    scanf("%lu", &populacao2);
    printf("Digite o valor da área em Km²: ");
    scanf("%f", &area2);
    printf("Digite o PIB (em milhões): ");
    scanf("%f", &pib2);
    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &pontosTuristicos2);

    // Processamento da Carta 2
    densidade2 = populacao2 / area2;
    pibPerCapita2 = (pib2 * 1000000) / populacao2;
    superPoder2 = (float)populacao2 + area2 + pib2 + pontosTuristicos2 + pibPerCapita2 + (1.0f / densidade2);

    // Menu Interativo
    printf("\n===== MENU DE COMPARAÇÃO =====\n");
    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turísticos\n");
    printf("5 - Densidade Populacional\n");
    printf("6 - PIB per Capita\n");
    printf("7 - Super Poder\n");
    printf("8 - Comparar todos os atributos\n");
    printf("Escolha o atributo para comparar: ");
    scanf("%d", &opcao);

    printf("\n===== RESULTADO =====\n");

    switch(opcao) {
        case 1: // População
            printf("Comparando População:\n");
            printf("%s: %lu habitantes\n", nomeCidade1, populacao1);
            printf("%s: %lu habitantes\n", nomeCidade2, populacao2);
            printf("Vencedor: %s\n", (populacao1 > populacao2 ? nomeCidade1 : nomeCidade2));
            break;

        case 2: // Área
            printf("Comparando Área:\n");
            printf("%s: %.2f km²\n", nomeCidade1, area1);
            printf("%s: %.2f km²\n", nomeCidade2, area2);
            printf("Vencedor: %s\n", (area1 > area2 ? nomeCidade1 : nomeCidade2));
            break;

        case 3: // PIB
            printf("Comparando PIB:\n");
            printf("%s: R$ %.2f milhões\n", nomeCidade1, pib1);
            printf("%s: R$ %.2f milhões\n", nomeCidade2, pib2);
            printf("Vencedor: %s\n", (pib1 > pib2 ? nomeCidade1 : nomeCidade2));
            break;

        case 4: // Pontos Turísticos
            printf("Comparando Pontos Turísticos:\n");
            printf("%s: %d pontos\n", nomeCidade1, pontosTuristicos1);
            printf("%s: %d pontos\n", nomeCidade2, pontosTuristicos2);
            printf("Vencedor: %s\n", (pontosTuristicos1 > pontosTuristicos2 ? nomeCidade1 : nomeCidade2));
            break;

        case 5: // Densidade Populacional (menor vence)
            printf("Comparando Densidade Populacional:\n");
            printf("%s: %.2f hab/km²\n", nomeCidade1, densidade1);
            printf("%s: %.2f hab/km²\n", nomeCidade2, densidade2);
            printf("Vencedor: %s (menor densidade)\n", (densidade1 < densidade2 ? nomeCidade1 : nomeCidade2));
            break;

        case 6: // PIB per Capita
            printf("Comparando PIB per Capita:\n");
            printf("%s: R$ %.2f por habitante\n", nomeCidade1, pibPerCapita1);
            printf("%s: R$ %.2f por habitante\n", nomeCidade2, pibPerCapita2);
            printf("Vencedor: %s\n", (pibPerCapita1 > pibPerCapita2 ? nomeCidade1 : nomeCidade2));
            break;

        case 7: // Super Poder
            printf("Comparando Super Poder:\n");
            printf("%s: %.2f pontos\n", nomeCidade1, superPoder1);
            printf("%s: %.2f pontos\n", nomeCidade2, superPoder2);
            printf("Vencedor: %s\n", (superPoder1 > superPoder2 ? nomeCidade1 : nomeCidade2));
            break;

        case 8: // Comparar todos os atributos
            printf("Comparação de Cartas:\n");
            printf("População: Carta %d venceu (%d)\n", (populacao1 > populacao2 ? 1 : 2), (populacao1 > populacao2 ? 1 : 0));
            printf("Área: Carta %d venceu (%d)\n", (area1 > area2 ? 1 : 2), (area1 > area2 ? 1 : 0));
            printf("PIB: Carta %d venceu (%d)\n", (pib1 > pib2 ? 1 : 2), (pib1 > pib2 ? 1 : 0));
            printf("Pontos Turísticos: Carta %d venceu (%d)\n", (pontosTuristicos1 > pontosTuristicos2 ? 1 : 2), (pontosTuristicos1 > pontosTuristicos2 ? 1 : 0));
            printf("Densidade Populacional: Carta %d venceu (%d)\n", (densidade1 < densidade2 ? 1 : 2), (densidade1 < densidade2 ? 1 : 0));
            printf("PIB per Capita: Carta %d venceu (%d)\n", (pibPerCapita1 > pibPerCapita2 ? 1 : 2), (pibPerCapita1 > pibPerCapita2 ? 1 : 0));
            printf("Super Poder: Carta %d venceu (%d)\n", (superPoder1 > superPoder2 ? 1 : 2), (superPoder1 > superPoder2 ? 1 : 0));
            break;

        default:
            printf("Opção inválida! Tente novamente.\n");
            break;
    }

    return 0;
}
