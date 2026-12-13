#include <stdio.h>

int main() {
    int choice;

    printf("\n===== STUDENT MANAGEMENT SYSTEM =====\n");
    printf("1. Add Student\n");
    printf("2. Display Students\n");
    printf("3. Search Student\n");
    printf("4. Update Student\n");
    printf("5. Delete Student\n");
    printf("6. Exit\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            printf("Add Student Selected");
            break;

        case 2:
            printf("Display Students Selected");
            break;

        case 3:
            printf("Search Student Selected");
            break;

        case 4:
            printf("Update Student Selected");
            break;

        case 5:
            printf("Delete Student Selected");
            break;

        case 6:
            printf("Thank You!");
            break;

        default:
            printf("Invalid Choice!");
    }

    return 0;
}
