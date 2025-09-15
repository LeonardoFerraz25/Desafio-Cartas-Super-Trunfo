#include <stdio.h>

int main(){

    char estado_1[13], id_1[4], cidade_1[50];
    int pontos_turisticos_1;
    float população_1, area_1, pib_1, dp_1, pib_per_capita_1; 

    char estado_2[13], id_2[4], cidade_2[50];
    int pontos_turisticos_2;
    float população_2, area_2, pib_2, dp_2, pib_per_capita_2; 

    int atributo;

    printf("Olá, seja bem vindo ao cadastro de cartas, a seguir preencha com as informações.\n");

    //Recebe os dados da  carta 1
    printf("Carta 1:\n");

    printf("Codigo da carta (A letra do estado seguida de um número de 01 a 04 ex: A01, B03):\n");
    scanf(" %s", id_1);

    printf("Digite a sigla do estado:\n");
    scanf(" %s", estado_1);

    printf("Digite o nome da cidade:\n");
    scanf(" %s", cidade_1);

    printf("O número de habitantes da cidade:\n");
    scanf(" %f", &população_1);

    printf("A área da cidade em quilômetros quadrados:\n");
    scanf(" %f", &area_1);

    printf("O Produto Interno Bruto da cidade:\n");
    scanf(" %f", &pib_1);

    printf("A quantidade de pontos turísticos na cidade:\n");
    scanf(" %d", &pontos_turisticos_1);

    
    //Recebe os dados da  carta 2
    printf("Carta 2:\n");

    printf("Codigo da carta (A letra do estado seguida de um número de 01 a 04 ex: A01, B03):\n");
    scanf(" %s", id_2);

    printf("Digite a sigla do estado:\n");
    scanf(" %s", estado_2);

    printf("Digite o nome da cidade:\n");
    scanf(" %s", cidade_2);

    printf("O número de habitantes da cidade:\n");
    scanf(" %f", &população_2);

    printf("A área da cidade em quilômetros quadrados:\n");
    scanf(" %f", &area_2);

    printf("O Produto Interno Bruto da cidade:\n");
    scanf(" %f", &pib_2);

    printf("A quantidade de pontos turísticos na cidade:\n");
    scanf(" %d", &pontos_turisticos_2);


    //Calcula a Desidade populacional e o pib per capita

    dp_1 = população_1 / area_1;
    pib_per_capita_1 = pib_1 / população_1;

    dp_2 = população_2 / area_2;
    pib_per_capita_2 = pib_2 / população_2;

    
    //Mostra os dados das cartas cadastradas
    printf("Cartas cadastradas com sucesso!\n");

    printf("Carta 1:\n");
    printf("-Código da carta: %s\n", id_1);
    printf("-Estado: %s\n", estado_1);
    printf("-Nome da Cidade: %s\n", cidade_1);
    printf("-População: %d\n", população_1);
    printf("-Área: %.2f km²\n", area_1);
    printf("-PIB: %.2f\n reais", pib_1);
    printf("-Pontos Turisticos: %d\n", pontos_turisticos_1);
    printf("-Densidade Populacional: %.2f hab/km²\n", dp_1);
    printf("-PIB per capita:  %.2f reais\n", pib_per_capita_1);

    printf("Carta 2:\n");
    printf("-Código da carta: %s\n", id_2);
    printf("-Estado: %s\n", estado_2);
    printf("-Nome da Cidade: %s\n", cidade_2);
    printf("-População: %d\n", população_2);
    printf("-Área: %.2f km²\n", area_2);
    printf("-PIB: %.2f reais\n", pib_2);
    printf("-Pontos Turisticos: %d\n", pontos_turisticos_2);
    printf("-Densidade Populacional: %.2f hab/km²\n", dp_2);
    printf("-PIB per capita:  %.2f reais\n", pib_per_capita_2);



    //comparação
    printf("Qual atributo deseja comprar ?\n");
    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - PIB\n" );
    printf("4 - Pontos Turisticos\n" );
    scanf(" %d", &atributo);

    switch (atributo){
        
    case 1:
        if ( população_1 > população_2)
        {
            printf("Carta 1 Venceu !");
        }else{
            printf("Carta 2 Venceu !");
        }
        break;

    case 2:
        if ( area_1 > area_2)
        {
            printf("Carta 1 Venceu !");
        }else{
            printf("Carta 2 Venceu !");
        }
        break;

    case 3:
        if ( pib_1 > pib_2)
        {
            printf("Carta 1 Venceu !");
        }else{
            printf("Carta 2 Venceu !");
        }
        break;

    case 4:
        if ( pontos_turisticos_1 > pontos_turisticos_2)
        {
            printf("Carta 1 Venceu !");
        }else{
            printf("Carta 2 Venceu !");
        }
        break;
    
    default:
        break;
    }



    return 0;
}