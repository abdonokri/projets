#include <stdio.h>
int main(){
    char user[50];
    char search;
    int alpha = 0;
    printf("entre your sentence: ");
    fgets(user, sizeof(user), stdin);

    printf("entre a lettre: ");
    scanf(" %c", &search);
    for (int i=0; user[i] != '\0' && user[i] != '\n'; i++ ){
        if (search == user[i]){
            alpha++;
        }
    }
    printf("character %c appears %d times.\n", search, alpha);
    return 0;
}