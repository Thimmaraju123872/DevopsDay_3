#include <stdio.h>

void greetUser() {
    char name[50];
    printf("Enter your name: ");
    scanf("%s", name);
    printf("Hello, %s!\n", name);
}

void showMenu() {
    printf("\nMenu:\n");
    printf("1. Greet User\n");
    printf("2. Exit\n");
}

int main() {
    int choice;

    printf("Welcome to DevOps C App\n");

    do {
        showMenu();
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                greetUser();
                break;
            case 2:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while(choice != 2);

    return 0;
}
