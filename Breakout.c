#include <stdio.h>

int main(void)
{
    int rain;
    int crop;

    printf("Planting Advisor - Group 00\n");
    printf("Rainfall last week (mm, 0 to 300): ");

    if (scanf("%d", &rain) != 1 || rain < 0 || rain > 300)
    {
        printf("Invalid rainfall. Enter 0 to 300.\n");
        return 1;
    }

    printf("Crop (1 maize, 2 beans, 3 coffee, 4 matooke): ");

    if (scanf("%d", &crop) != 1 || crop < 1 || crop > 4)
    {
        printf("Invalid crop. Enter 1 to 4.\n");
        return 1;
    }

    printf("Rain = %d, Crop = %d\n", rain, crop);

    return 0;
}
