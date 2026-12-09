#include <stdio.h>
#include <cs50.h>

int conversion(int initialValue, int conversionFactor);

int main(void)
{
    int meters = get_int("Digite uma distância em metros: ");

    float decimetros = conversion(meters, 10);
    printf("\nDecímetro - %0.2f", decimetros);

    float centimetros = conversion(meters, 100);
    printf("\nCentímetro - %0.2f\n", centimetros);

    float milimetros = conversion(meters, 1000);
    printf("\nMilímetro - %0.2f\n", milimetros);
}

int conversion(int initialValue, int conversionFactor)
{
    return initialValue * conversionFactor;
}