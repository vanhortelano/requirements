#include <stdio.h>

#define LABOR 0.35
#define TAX   0.085

void  readData(int* length, int* width, int* percentDiscount, float* costPerSquareFoot);
float calculateInstalledPrice(float area, float costPerSquareFoot, float* carpetCharge, float* laborCharge);
float calculateSubtotal(float discount, float installedPrice, float* discountPrice);
float calculateTotalPrice(float subtotal, float* taxCharge);
void  displayMeasurement(int length, int width, float area);
void  displayCharge(float costPerSquareFoot, float carpetCharge, float laborCharge,
                    float installedPrice, int percentDiscount, float discountPrice,
                    float subtotal, float taxCharge, float total);

int main(void)
{
    int   length, width, percentDiscount;
    float costPerSquareFoot, discount, area;
    float carpetCharge, laborCharge, installedPrice;
    float discountPrice, subtotal, taxCharge, total;

    readData(&length, &width, &percentDiscount, &costPerSquareFoot);

    discount = percentDiscount / 100.0f;
    area     = length * width;

    installedPrice = calculateInstalledPrice(area, costPerSquareFoot, &carpetCharge, &laborCharge);
    subtotal       = calculateSubtotal(discount, installedPrice, &discountPrice);
    total          = calculateTotalPrice(subtotal, &taxCharge);

    displayMeasurement(length, width, area);
    displayCharge(costPerSquareFoot, carpetCharge, laborCharge, installedPrice,
                  percentDiscount, discountPrice, subtotal, taxCharge, total);

    return 0;
}

void readData(int* length, int* width, int* percentDiscount, float* costPerSquareFoot)
{
    printf("Length of room (feet)?           ");
    scanf("%d", length);
    printf("Width of room (feet)?            ");
    scanf("%d", width);
    printf("Customer discount (percent)?     ");
    scanf("%d", percentDiscount);
    printf("Cost per square foot (xxx.xxx)?  ");
    scanf("%f", costPerSquareFoot);

    return;
}

float calculateInstalledPrice(float area, float costPerSquareFoot, float* carpetCharge, float* laborCharge)
{
    *carpetCharge = area * costPerSquareFoot;
    *laborCharge  = LABOR * area;

    return *carpetCharge + *laborCharge;
}

float calculateSubtotal(float discount, float installedPrice, float* discountPrice)
{
    *discountPrice = installedPrice * discount;

    return installedPrice - *discountPrice;
}

float calculateTotalPrice(float subtotal, float* taxCharge)
{
    *taxCharge = TAX * subtotal;

    return subtotal + *taxCharge;
}

void displayMeasurement(int length, int width, float area)
{
    printf("\n\n              MEASUREMENT\n");
    printf("Length %26d\n", length);
    printf("Width  %26d\n", width);
    printf("Area   %26d\n", (int)area);

    return;
}

void displayCharge(float costPerSquareFoot, float carpetCharge, float laborCharge,
                   float installedPrice, int percentDiscount, float discountPrice,
                   float subtotal, float taxCharge, float total)
{
    printf("\n\n                CHARGES\n");
    printf("DESCRIPTION      COST/SQ.FT.   CHARGE\n");
    printf("--------------------------------------\n");
    printf("Carpet           %8.2f   $%9.2f\n", costPerSquareFoot, carpetCharge);
    printf("Labor            %8.2f    %9.2f\n", LABOR, laborCharge);
    printf("--------------------------------------\n");
    printf("INSTALLED PRICE              $%9.2f\n", installedPrice);
    printf("Discount         %7d%%    %9.2f\n", percentDiscount, discountPrice);
    printf("--------------------------------------\n");
    printf("SUBTOTAL                     $%9.2f\n", subtotal);
    printf("Tax                           %9.2f\n", taxCharge);
    printf("TOTAL                        $%9.2f\n", total);

    return;
}
