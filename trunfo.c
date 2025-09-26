#include <stdio.h>

int main (){
   int populacao, numero;
   float area, Pib;
   char estado[20];
   char cidade[20];
   char codigo[10];

   printf("Estado: ");
   scanf(" %[^\n]", estado);

   printf("Código da carta: ");
   scanf(" %[^\n]", codigo);

   getchar();

   printf("Nome da cidade: ");
   scanf(" %[^\n]", cidade);

   printf("População: ");
   scanf("%i", &populacao);

   printf("Área em Km²: ");
   scanf("%f", &area);

   printf("PIB: ");
   scanf("%f", &Pib);

   printf("Número de pontos turísticos: ");
   scanf("%i", &numero);

   printf("\n");

   printf("\n--- Resultado Carta 01 ---\n");
   printf("Estado: %s\n", estado);
   printf("Código da carta: %s\n", codigo);
   printf("Nome da cidade: %s\n", cidade);
   printf("População: %i\n", populacao);
   printf("Área em Km²: %.2f\n", area);
   printf("PIB: %.2f\n", Pib);
   printf("Número de pontos turísticos: %i\n", numero);

   printf("\n");

   //return 0;

   printf("Estado: ");
   scanf(" %[^\n]", estado);

   printf("Código da carta: ");
   scanf(" %[^\n]", codigo);

   getchar();

   printf("Nome da cidade: ");
   scanf(" %[^\n]", cidade);

   printf("População: ");
   scanf("%i", &populacao);

   printf("Área em Km²: ");
   scanf("%f", &area);

   printf("PIB: ");
   scanf("%f", &Pib);

   printf("Número de pontos turísticos: ");
   scanf("%i", &numero);

   printf("\n");

   printf("\n--- Resultado Carta 02 ---\n");
   printf("Estado: %s\n", estado);
   printf("Código da carta: %s\n", codigo);
   printf("Nome da cidade: %s\n", cidade);
   printf("População: %i\n", populacao);
   printf("Área em Km²: %.2f\n", area);
   printf("PIB: %.2f\n", Pib);
   printf("Número de pontos turísticos: %i\n", numero);

   printf("\n");

   return 0;
}