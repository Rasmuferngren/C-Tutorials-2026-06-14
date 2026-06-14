#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int time_based(){ // Not random but based on the time
    srand(time(NULL));

    return rand();
}

int randomnumbers(){
    int min = 50;
    int max = 100;
    int randomNum = (rand() % (max - min + 1) + min); 
    return randomNum;
}

int main(){

    printf("Time based randomness: ");
    printf("%d\n", time_based());


    srand(time(NULL));
    int randomNum = rand() % 2 + 1; // gives us a random number from 1 - 2, still time based
    printf("Time based random 1 or 2: ");
    printf("%d\n", randomNum);


    printf("3 psudorandom numbers (50 - 100) based of clock cycle and calculations\n");
    printf("1. %d\n2. %d\n3. %d", randomnumbers(), randomnumbers(), randomnumbers());


    


    return 0;
}