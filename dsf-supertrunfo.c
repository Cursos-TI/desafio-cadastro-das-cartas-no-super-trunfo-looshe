#include <stdio.h>

// Desafio Super Trunfo 
// Cadastro das Cartas
// Sistema de cadastro de cartas de cidades.
// Maycon

int main() {
    // #### Variáveis para a Carta 1 ####
     char estado1[3];
    char codigo1[5];
    char nome1[50];
    long int populacao1;
    float area1;
    float pib1;
    int pontosTuristicos1;
    float densidade1;
    float pibPerCapita1;

    //####  Variáveis para a Carta 2 ####
   char estado2[3];
    char codigo2[5];
    char nome2[50];
    long int populacao2;
    float area2;
    float pib2;
    int pontosTuristicos2;
    float densidade2;
    float pibPerCapita2;


 // #### Entrada de dados da Carta 1 #####
    printf("Carta 1:\n");
    printf("Digite o estado: ");
    scanf("%2s", estado1);
    printf("Digite o código da carta: ");
    scanf("%s", codigo1);
    printf("Digite o nome da cidade: ");
    scanf("%s", nome1);
    printf("Digite a população: ");
    scanf("%ld", &populacao1);
    printf("Digite a área (km²): ");
    scanf("%f", &area1);
    printf("Digite o PIB: ");
    scanf("%f", &pib1);
    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &pontosTuristicos1);
    

    // ### Cálculo dos atributos da Carta 1 ###
    densidade1 = (float)populacao1 / area1;
    pibPerCapita1 = pib1 / (float)populacao1;

     //##### Entrada de dados da Carta 2 #####
    printf("\nCarta 2:\n");
    printf("Digite o estado: ");
    scanf(" %2s", estado2);
    printf("Digite o código da carta: ");
    scanf("%s", codigo2);
    printf("Digite o nome da cidade: ");
    scanf("%s", nome2);
    printf("Digite a população: ");
    scanf("%ld", &populacao2);
    printf("Digite a área (km²): ");
    scanf("%f", &area2);
    printf("Digite o PIB: ");
    scanf("%f", &pib2);
    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &pontosTuristicos2);


    // ### Cálculo dos atributos da Carta 2 ###
    densidade2 = (float)populacao2 / area2;
    pibPerCapita2 = pib2 / (float)populacao2;

    // ###  Dados das Cartas ###
    printf("--- Dados da Primeira Carta ---\n");
    printf("Populacao: %ld\n", populacao1);
    printf("Area: %.2f km2\n", area1);
    printf("PIB: %.2f bilhoes de USD\n", pib1);
    printf("Pontos Turisticos: %d\n", pontosTuristicos1);
    printf("Densidade Populacional: %.2f hab/km2\n", densidade1);
    printf("PIB per Capita: %.2f bilhoes  por habitante\n", pibPerCapita1);
    printf("\n");

    printf("--- Dados da Segunda Carta ---\n");
    printf("Populacao: %ld\n", populacao2);
    printf("Area: %.2f km2\n", area2);
    printf("PIB: %.2f bilhoes \n", pib2);
    printf("Pontos Turisticos: %d\n", pontosTuristicos2);
    printf("Densidade Populacional: %.2f hab/km2\n", densidade2);
    printf("PIB per Capita: %.2f bilhoes  por habitante\n", pibPerCapita2);

    return 0;
}