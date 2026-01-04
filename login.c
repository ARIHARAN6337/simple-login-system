#include <stdio.h>
#include <string.h>

int main() {
    char username[20];
    char password[20];
    char correctUsername[] = "haran";
    char correctPassword[] = "1234";
    printf("Enter Username: ");
    scanf("%s", username);
    printf("Enter Password: ");
    scanf("%s", password);
    if (strcmp(username, correctUsername) == 0 &&
        strcmp(password, correctPassword) == 0) {
        printf("\nLogin Successful!");
    } else {
        printf("\nLogin Failed! Invalid Username or Password.");
    }

    return 0;
}
