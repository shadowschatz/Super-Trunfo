#include <stdio.h>

int main (){
    
    //Variáveis da Carta 1
    int populacao1;
    int numerodepontosturisticos1;
    char estado1; 
    char codigo1[10];
    char cidade1[50];
    float area1; 
    float pib1;
    
    //Dados da Carta 1
    printf("Carta 1 \n");
    
    //Estado Carta 1
    printf("Estado: \n");
    scanf(" %c", &estado1);
    while (getchar() != '\n');
    
    //Código da Carta 1
    printf("Código: \n");
    scanf(" %s", codigo1);
    while (getchar() != '\n');
    
    //Nome da Cidade da Carta 1
    printf("Nome da Cidade: \n");
    scanf(" %s", cidade1);
    while (getchar() != '\n');
    
    //População da Carta 1
    printf("População: \n");
    scanf("%d", &populacao1);
    while (getchar() != '\n');
    
    //Área da Carta 1
    printf("Área: \n");
    scanf(" %f", &area1);
    while (getchar() != '\n');
    
    //PIB da Carta 1
    printf("PIB: \n");
    scanf(" %f", &pib1);
    while (getchar() != '\n');
    
    //Número de Pontos Turísticos da Carta 1
    printf("Número de Pontos Turísticos: \n");
    scanf("%d", &numerodepontosturisticos1);
    while (getchar() != '\n');

    printf("\n");
    
    //Imprime Carta 1
    printf("Carta 1 \n");
    printf("Estado: %c\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Nome da Cidade: %s\n", cidade1);
    printf("População: %d\n", populacao1);
    printf("Área: %f\n", area1);
    printf("PIB: %f\n", pib1);
    printf("Número de Pontos Turísticos: %d\n", numerodepontosturisticos1);

    printf("\n");
    
    //Variáveis da Carta 2
    int populacao2;
    int numerodepontosturisticos2;
    char estado2; 
    char codigo2[10];
    char cidade2[50];
    float area2; 
    float pib2;

    printf("Carta 2 \n");
    
    //Estado da Carta 2
    printf("Estado: \n");
    scanf(" %c", &estado2);
    while (getchar() != '\n');
    
    //Código da Carta 2
    printf("Código: \n");
    scanf(" %s", codigo2);
    while (getchar() != '\n');
    
    //Nome da Cidade da Carta 2
    printf("Nome da Cidade: \n");
    scanf(" %s", cidade2);
    while (getchar() != '\n');
    
    //População da Carta 2
    printf("População: \n");
    scanf("%d", &populacao2);
    while (getchar() != '\n');
    
    //Área da Carta 2
    printf("Área: \n");
    scanf(" %f", &area2);
    while (getchar() != '\n');
    
    //PIN da Carta 2
    printf("PIB: \n");
    scanf(" %f", &pib2);
    while (getchar() != '\n');

    //Número de Pontos Turísticos da Carta 2
    printf("Número de Pontos Turísticos: \n");
    scanf("%d", &numerodepontosturisticos2);
    while (getchar() != '\n');

    printf("\n");

    //Imprime Carta 2
    printf("Carta 2 \n");
    printf("Estado: %c\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Nome da Cidade: %s\n", cidade2);
    printf("População: %d\n", populacao2);
    printf("Área: %f\n", area2);
    printf("PIB: %f\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", numerodepontosturisticos2);

}