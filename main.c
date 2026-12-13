#include <stdio.h>

int main(){

    // start from user input

    int age = 0;
    float gpa = 0.0f;
    char grade = '\0'; // null terminator
    char name[30] = "";

    printf("Enter your age: ");
    scanf("%d", &age); // & - adress to that var
    
    return 0;
}