#include <stdio.h>
int main(){
    char user[50];
    int consonants = 0;
    int space = 0;
    int number = 0;
    int voiele = 0;
    printf("entre a sentence: ");
    fgets(user, sizeof(user), stdin);

    for (int i = 0; user[i] != '\0' && user[i] != '\n'; i++){
        if (user[i] == ' '){
            space ++;
        }else if(user[i]== 'a' || user[i]=='e' || user[i]=='i' || user[i] == 'o' || user[i] == 'u'
         || user[i]=='A' || user[i]=='E' || user[i]=='I' || user[i]=='O' || user[i]=='U'){
            voiele++;
        }else if(user[i] >='0' && user[i]<='9'){
            number++;
        }else if(user[i]>='a' && user[i]<= 'z' || user[i]>= 'A' && user[i] <= 'Z'){
            consonants++;
        }
    }
    printf("vowels: %d\n", voiele);
    printf("number: %d\n", number);
    printf("space: %d\n", space);
    printf("consonants: %d\n", consonants);
    return 0;
}