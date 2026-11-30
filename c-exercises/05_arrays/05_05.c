# include <stdio.h>
int main(){
    int number[5];
    int user; 
    int found = 0;
    for (int i=0; i<=4; i++){
        printf("entre number %d: ", i + 1);
        scanf("%d", &number[i]); 
    }
    printf("search a number: ");
    scanf("%d", &user);
    for(int a=0; a<=4; a++){
        if (user == number[a]){
            printf("number found! \n");
            printf("position is %d\n", a + 1);

        }else{
            found ++;
        }
    
    }
    if (found==5){
        printf("number not found!");
    }
    return 0;

}