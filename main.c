#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int meters = get_int("Digite uma distância em metros: ");

    float decimetros = meters * 10;
    printf("Decímetro - %0.2f\n", decimetros);

    float centimetros = meters * 100;
    printf("\nCentímetro - %0.2f\n", centimetros);

    float milimetros = meters * 1000;
    printf("\nMilímetro - %0.2f\n", milimetros);
}