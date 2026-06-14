#include <stdio.h>

int main() {

    int age = 20;
    float gpa = 287.5;
    char grade = 'A';
    char name[20] = "Rasmus";


    printf("Type your age: ");
    scanf ("%d", &age);

    getchar(); // Input buffer
    printf("Type your full name: ");
    fgets(name, 30, stdin); // We use the fgets function because this will include the spaces (and fist and last name)
    
    printf("Your age is %d\n", age);
    printf("Your name is %s\n", name);


    return 0;
}