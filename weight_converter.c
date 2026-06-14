#include <stdio.h>

int main (){

    int choice = 0; 
    float kg = 0.0f;
    float pounds = 0.0f;

    printf("Weight Conversion calculator \n");
    printf("1. Kilograms to pounds \n");
    printf("2. Pounds to kilograms\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter the weight in Kg: ");
        scanf("%f", &kg);

        pounds = kg * 2.20462;
        printf("%3.f kg is equal to %3.f pounds", kg, pounds);

    } else if (choice == 2) {
        printf("Enter the weight in Pounds: ");
        scanf("%f", &pounds);
        kg = pounds / 2.20462;
        printf("%3.f pounds is equal to %3.f kg", pounds, kg);

    } else {
        printf("You did not type 1 or 2"); 
    }

    return 0;
}