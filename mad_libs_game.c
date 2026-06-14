#include <stdio.h>
#include <string.h>

int main (){
    
    char noun[50] = "";
    char verb[50] = "";
    char adjective1[50] = "";
    char adjective2[50] = "";
    char adjective3[50] = "";

    printf("Enter an adjective (description): ");
    fgets(adjective1, sizeof(adjective2), stdin);
    adjective1[strlen(adjective1) - 1] = '\0';

    printf("Enter a noun (animal or person): ");
    fgets(noun, sizeof(noun), stdin);
    noun[strlen(noun) - 1] = '\0';

    printf("Enter an adjective (descrption): ");
    fgets(adjective2, sizeof(adjective2), stdin);
    adjective2[strlen(adjective2) - 1] = '\0';

    printf("Enter a verb (ending w/ -ing): ");
    fgets(verb, sizeof(verb), stdin);
    verb[strlen(verb) - 1] = '\0';

    printf("Enter an adjective (description): ");
    fgets(adjective3, sizeof(adjective3), stdin);
    adjective3[strlen(adjective3) - 1] = '\0';

    printf("\nThis morining i woke up to a %s bed. \n", adjective1);
    printf("The dream from tonight clouded my mind, thinking bout %s touching me.\n", noun);
    printf("I stood brushing my teeth, looking at the %s bed\n",adjective2 );
    printf("disgusted about the %s, from the night before.\n", verb);
    printf("Now i can no longer pride myself from the %s, which I so crave due to %s.", adjective3, noun); 
    return 0;
}