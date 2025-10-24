#include<stdio.h>
int main(){
    char str[100];
    printf("Enter a string: ");
    scanf("%[^0-9]", str);  // Negated scanset to discard numeric characters
    printf("String without numbers: %s", str);
    return 0;
}