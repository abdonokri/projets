# include <stdio.h>
int main(){
    char first[50];
    char sec[50];
    char resul[100];
    int i;
    printf("entre first sentence: ");
    fgets(first, sizeof(first), stdin);

    printf("entre second sentence: ");
    fgets(sec, sizeof(sec), stdin);

    printf("the first sentence is: %s", first);
    printf("the seconde sentence is: %s\n", sec);

    for (i=0; first[i]!='\n' && first[i]!= '\0'; i++){
        resul[i] = first[i];
    }
    for (int j=0; sec[j] != '\n' && sec[j]!='\0'; j++){
        resul[i] = sec[j];
        i++;
    }
    resul[i] = '\0';
    printf("%s\n", resul);
    return 0;
}