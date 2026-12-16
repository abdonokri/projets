#include <stdio.h>
int main(){
    char sentence [50];
    char oldchar;
    char newchar;
    printf("entre your sentence: ");
    fgets(sentence, sizeof(sentence), stdin);
    printf("entre old character to change: ");
    scanf(" %c", &oldchar);
    printf("entre new character: ");
    scanf(" %c", &newchar);
    printf("the original sentence is: %s", sentence);

    for (int i= 0 ; sentence[i]!='\n' && sentence[i] != '\0'; i++){
        if (oldchar == sentence[i]){
            sentence[i]= newchar;
        }
    }
    printf("%s", sentence);
    return 0;
}