
#include <stdio.h>

int main() {
    char user[50];
    char user_2[50];

    int same = 1;
    int i;

    printf("Enter your first sentence: ");
    fgets(user, sizeof(user), stdin);

    printf("Enter your second sentence: ");
    fgets(user_2, sizeof(user_2), stdin);

    // Compare characters
    for (i = 0;
         user[i] != '\0' && user[i] != '\n' &&
         user_2[i] != '\0' && user_2[i] != '\n';
         i++) {

        if (user[i] != user_2[i]) {
            same = 0;
            break;
        }
    }

    // Check if both strings have the same length
    if (same == 1) {

        int end1 = (user[i] == '\0' || user[i] == '\n');
        int end2 = (user_2[i] == '\0' || user_2[i] == '\n');

        if (end1 != end2) {
            same = 0;
        }
    }

    // Display result
    if (same == 1) {
        printf("The strings are identical!\n");
    } else {
        printf("The strings are different!\n");
    }

    return 0;
}
