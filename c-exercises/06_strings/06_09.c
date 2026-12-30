#include <stdio.h>
int main(){
    char user[50];
    char copy[50];

    printf("entre your sentence: ");
    fgets(user, sizeof(user), stdin);
    int i;
    for (i=0; user[i] != '\n' && user[i]!= '\0'; i++){
        copy[i] = user[i];
    }
    copy[i] = '\0';
    printf("sentence you write it's: %s\n", user);
    printf("sentence copy it's: %s\n", copy);
    return 0;

}