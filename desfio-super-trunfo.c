#include <stdio.h>

int main(){

    char estado_1, id_1[3], cidade_1[50];
    int população_1, pontos_turisticos_1;
    float area_1, pib_1; 

    char estado_2, id_2[3], cidade_2[50];
    int população_2, pontos_turisticos_2;
    float area_2, pib_2; 


    printf("Olá, seja bem vindo ao cadastro de cartas, a seguir preencha com as informações.\n");

    //Recebe os dados da  carta 1
    printf("Carta 1:\n");

    printf("Digite o estado (Uma letra de 'A' a 'H'):");
    scanf(" %c", &estado_1);

    printf("Codigo da carta (A letra do estado seguida de um número de 01 a 04 ex: A01, B03):");
    scanf(" %s", &id_1);

    printf("Digite o nome da cidade:");
    scanf(" %s", &cidade_1);

    printf("O número de habitantes da cidade:");
    scanf(" %d", &população_1);

    printf("A área da cidade em quilômetros quadrados:");
    scanf(" %f", &area_1);

    printf("O Produto Interno Bruto da cidade:");
    scanf(" %f", &pib_1);

    printf("A quantidade de pontos turísticos na cidade:");
    scanf(" %d", &pontos_turisticos_1);

    
    //Recebe os dados da  carta 2
    printf("Carta 2:\n");

    printf("Digite o estado (Uma letra de 'A' a 'H'):");
    scanf(" %c", &estado_2);

    printf("Codigo da carta (A letra do estado seguida de um número de 01 a 04 ex: A01, B03):");
    scanf(" %s", &id_2);

    printf("Digite o nome da cidade:");
    scanf(" %s", &cidade_2);

    printf("O número de habitantes da cidade:");
    scanf(" %d", &população_2);

    printf("A área da cidade em quilômetros quadrados:");
    scanf(" %f", &area_2);

    printf("O Produto Interno Bruto da cidade:");
    scanf(" %f", &pib_2);

    printf("A quantidade de pontos turísticos na cidade:");
    scanf(" %d", &pontos_turisticos_2);

    
    //Mostra os dados das cartas cadastradas
    printf("Cartas cadastradas com sucesso!\n");

    printf("Carta 1:\n");
    printf("-Estado: %c\n", estado_1);
    printf("-Código da carta: %s\n", id_1);
    printf("-Nome da Cidade: %s\n", cidade_1);
    printf("-População: %d\n", população_1);
    printf("-Área: %.2f\n", area_1);
    printf("-PIB: %.2f\n", pib_1);
    printf("-Pontos Turisticos: %d\n", pontos_turisticos_1);

    printf("Carta 2:\n");
    printf("-Estado: %c\n", estado_2);
    printf("-Código da carta: %s\n", id_2);
    printf("-Nome da Cidade: %s\n", cidade_2);
    printf("-População: %d\n", população_2);
    printf("-Área: %.2f\n", area_2);
    printf("-PIB: %.2f\n", pib_2);
    printf("-Pontos Turisticos: %d\n", pontos_turisticos_2);

    return 0;
}