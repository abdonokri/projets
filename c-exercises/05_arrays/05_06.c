# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>
void menu(void){
    printf("\n___ CHOOSE WHAT YOU WANT ___\n");
    printf("1 - See the results\n");
    printf("2 - Total\n");
    printf("3 - Average\n");
    printf("4 - Maximum\n");
    printf("5 - Minimum\n");
    printf("6 - Search for a grade\n");
    printf("7 - Exit\n");
}

int sum(int grade[], int size){
    int totale = 0;
    for (int i=0; i<size; i++){
         totale = totale + grade[i];
    }
    return totale;
}

float average(int grade[], int size){
    float result = (float) sum(grade, size)/size;
    return result;
}

int maxmum(int grade[], int size){
    int max =0;
    for (int i=0 ; i<size; i++){
        if(max < grade[i]){
            max = grade[i];
        }
    }
    return max;
}

int minmum(int grade[], int size){
    int min = grade[0];
    for(int i=0 ; i<size; i++){
        if (min>grade[i]){
            min = grade[i];
        }
    }
    return min;
}

void display(int grade[], int size){
    printf("____ see the resultat ____");
    for (int i = 0; i<size; i++){
        printf("the resulta %d: %d\n", i+1, grade[i]);
    }
}
int search(int grade[], int size, int usere){
    for (int i=0; i<size; i++){
        if(usere == grade[i]){
            return i;
        }

    }
    return -1;
        
}

int main(){
    int user; 
    int usere;
    int grade[5];

    for (int i=0; i<=4; i++){
        printf("entre grade %d: ", i+1);
        scanf("%d", &grade[i]);
    }
    sleep(2);
    system("clear");

    
    while(1){
        menu();
        printf("\nentre your choice : ");
        scanf("%d", &user);
        if (user == 1){
            display(grade, 5);
            continue;
        }else if(user == 2){
            int totle = sum(grade, 5);
            printf("the totale is: %d\n", totle);
            continue;
        }else if(user ==3){
            float moyen = average(grade, 5);
            printf("the average is: %.2f\n", moyen);
            continue;
        }else if(user ==4){
            int maximum = maxmum(grade, 5);
            printf("the maximum number is: %d\n", maximum);
            continue;
        }else if(user == 5){
            int minimal = minmum(grade, 5);
            printf("the minmum is: %d\n", minimal);
            continue;
        }else if (user == 6){
            printf("entre grade to search : ");
            scanf("%d", &usere);

            int ser = search(grade, 5, usere);
            if (ser != -1){
                printf("in position %d", ser +1);
            }else if(ser == -1){
                printf("not found is grade! ");
            }
            continue;
        
        }else if(user ==7){
            break;
        }else{
            printf("try agian ! ");
            continue;
        }
    }
    return 0;
   
}