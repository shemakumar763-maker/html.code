/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int age;
    double salary;
    char grade;
    char name
    
    printf("enter your name :");
    scanf("%s", name);
    
    printf("enter your age:");
    scanf("%d", &age);
    
    printf("enter your salary:");
    scanf("%if", &salary);
    
    printf("enter your grade:");
    scanf("%c", &grade);
    
    printf("\n--- your details--\n");
    printf("name : %s\n", name);
    printf("age : %d\n", age);
    printf("salary: %.21f\n", salary);
    printf("grade : %c\n", grade);
    
    return 0;
}
    
    