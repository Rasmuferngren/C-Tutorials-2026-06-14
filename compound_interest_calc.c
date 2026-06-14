#include <stdio.h>
#include <math.h>

int main () {

    double principal = 0.0;
    double rate = 0.0;
    int years = 0; 
    int timesCompounded = 0;
    double total = 0.0;

    printf("Compund interest calculator\n");

    printf("Enter principal: ");
    scanf("%lf", &principal);

    printf("Enter interest rate % (r): ");
    scanf("%lf", &rate);

    rate = rate / 100;
    
    printf("Enter the number of years (t): ");
    scanf("%d", &years);

    printf("Enter # of times compounded per year (n): ");
    scanf("%d", &timesCompounded);

    total = principal*pow(1+rate / timesCompounded, timesCompounded * years);

    printf("Your total will be %lf kr after %d years", total, years);

    return 0;
}