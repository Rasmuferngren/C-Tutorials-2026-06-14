#include <stdio.h>

int main(){

    char dayoftheweek = '\0';
    

    printf ("enter a day of the week (M, T, W, R, F, S, U): ");
    scanf("%c", &dayoftheweek);

    switch (dayoftheweek) {
        case 'M': 
            printf("it is monday");
            break; 
        case 'T': 
            printf("it is tuseday");
            break; 
        case 'W': 
            printf("it is wednesday");
            break; 
        case 'R': 
            printf("it is thursday");
            break; 
        case 'F': 
            printf("it is friday");
            break; 
        case 'S': 
            printf("it is saturday");
            break; 
        case 'U': 
            printf("it is sunday");
            break; 
    }
    return 0;
}