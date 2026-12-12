#include <stdio.h>
int main(){
    char user[50];
    int len=0;
    printf("entre any sentence: ");
    fgets(user, sizeof(user), stdin);
    for (int i=0; user[i] != '\0' && user[i] != '\n'; i++){
        len++;
    }
    printf("string length: %d\n", len);
    return 0;
}