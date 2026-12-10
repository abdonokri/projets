#include<stdio.h>

int main(){
    char user[30];
    printf("entre your name: ");
    scanf("%s", user);
    printf("your name is: %s\n", user);
    for (int i=0; user[i] != '\0'; i++){
        printf("character %d: %c\n", i+1, user[i]);
    }
    return 0;
}