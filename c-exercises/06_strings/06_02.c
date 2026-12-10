#include<stdio.h>

int main(){
    char name[30];
    char city[30];
    printf("Entre you name: ");
    fgets(name, sizeof(name), stdin);
    printf("Entre your city: ");
    fgets(city, sizeof(city), stdin);
    printf("\n==== user information ====");
    printf("\nyour name is: %s", name);
    printf("\nyour city is: %s\n", city);
    return 0;
}