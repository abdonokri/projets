#include <stdio.h>
int main(){
    char user[50];
    printf("entre your sentence: ");
    fgets(user, sizeof(user), stdin);
    printf("your sentence is: %s", user);
    for (int i=0 ; user[i]!='\n' && user[i]!='\0'; i++){
        if(user[i] >= 'a' && user[i] <= 'z' ){
            user[i] = user[i] - 32 ;

        }else if(user [i]>= 'A' && user [i]<= 'Z'){
            user[i] = user[i] + 32;

        }
    
    }
    printf("this is your sentence with change: %s", user);

    return 0;
    
}