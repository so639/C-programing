#include <stdio.h>

int main() {
    int choice, bookChoice, userId;

    // Book names
    char book1[] = "C Programming";
    char book2[] = "Data Structures";
    char book3[] = "Algorithms";
    char book4[] = "Operating Systems";
    char book5[] = "Database Systems";
    int id1=1,id2=2,id3=10;

    // Stock for each book
    int stock1 = 5, stock2 = 3, stock3 = 4, stock4 = 0, stock5 = 6;

    while (1) {
        printf("\n--- Library Menu ---\n");
        printf("1. View Books\n");
        printf("2. Add Books\n");
        printf("3. Issue Book\n");
        printf("4. Return Book\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: // View books
                printf("\nAvailable Books:\n");
                printf("1. %s (Available: %d)\n", book1, stock1);
                printf("2. %s (Available: %d)\n", book2, stock2);
                printf("3. %s (Available: %d)\n", book3, stock3);
                printf("4. %s (Available: %d)\n", book4, stock4);
                printf("5. %s (Available: %d)\n", book5, stock5);
                break;

            case 2: // Add books
                 printf("\nAvailable Books:\n");
                printf("1. %s (Available: %d)\n", book1, stock1);
                printf("2. %s (Available: %d)\n", book2, stock2);
                printf("3. %s (Available: %d)\n", book3, stock3);
                printf("4. %s (Available: %d)\n", book4, stock4);
                printf("5. %s (Available: %d)\n", book5, stock5);
                printf("\nWhich book do you want to add (1-5)? ");
                scanf("%d", &bookChoice);
                printf("Enter number of copies to add: ");
                scanf("%d", &userId); // using userId temporarily as input variable
                if (bookChoice == 1)
                    { stock1 += userId; printf("%d copies added. Now available: %d\n", userId, stock1); }
                else if (bookChoice == 2)
                { stock2 += userId; printf("%d copies added. Now available: %d\n", userId, stock2); }
                else if (bookChoice == 3)
                { stock3 += userId; printf("%d copies added. Now available: %d\n", userId, stock3); }
                else if (bookChoice == 4)
                { stock4 += userId; printf("%d copies added. Now available: %d\n", userId, stock4); }
                else if (bookChoice == 5)
                { stock5 += userId; printf("%d copies added. Now available: %d\n", userId, stock5); }
                else printf("Invalid choice!\n");
                break;

            case 3: // Issue book

                printf("\nEnter your ID: ");
                scanf("%d", &userId);
                 if(userId==id1||userId==id2||userId==id3){
                printf("1. %s (Available: %d)\n", book1, stock1);
                printf("2. %s (Available: %d)\n", book2, stock2);
                printf("3. %s (Available: %d)\n", book3, stock3);
                printf("4. %s (Available: %d)\n", book4, stock4);
                printf("5. %s (Available: %d)\n", book5, stock5);
                 printf("Which book do you want to issue (1-5)? \n");
                scanf("%d", &bookChoice);

                if (bookChoice)

                    {
                    if (stock1 > 0) { stock1--; printf("ID %d issued '%s' book (Available: %d)\n", userId, book1, stock1); }
                    else printf("'%s' not available!\n", book1);
                } else if (bookChoice == 2)
                 {
                    if (stock2 > 0) { stock2--; printf("ID %d issued '%s' book (Available: %d)\n", userId, book2, stock2); }
                    else printf("'%s' not available!\n", book2);
                } else if (bookChoice == 3)
                 {
                    if (stock3 > 0) { stock3--; printf("ID %d issued '%s' book (Available: %d)\n", userId, book3, stock3); }
                    else printf("'%s' not available!\n", book3);
                } else if (bookChoice == 4)
                 {
                    if (stock4 > 0) { stock4--; printf("ID %d issued '%s' book (Available: %d)\n", userId, book4, stock4); }
                    else printf("'%s' not available!\n", book4);
                } else if (bookChoice == 5)
                 {
                    if (stock5 > 0) { stock5--; printf("ID %d issued '%s' book (Available: %d)\n", userId, book5, stock5); }
                    else printf("'%s' not available!\n", book5);
                } else printf("Invalid choice!\n");}
                else printf("Wrong userid");
                break;

            case 4: // Return book
                printf("\nEnter your ID: ");
                scanf("%d", &userId);
                printf("Which book do you want to issue (1-5)?\n");
                printf("1. %s (Available: %d)\n", book1, stock1);
                printf("2. %s (Available: %d)\n", book2, stock2);
                printf("3. %s (Available: %d)\n", book3, stock3);
                printf("4. %s (Available: %d)\n", book4, stock4);
                printf("5. %s (Available: %d)\n", book5, stock5);
                if(userId==id1||userId==id2||userId==id3){
                printf("\nWhich book do you want to return (1-5)?\n");
                scanf("%d", &bookChoice);
                if (bookChoice == 1)
                    { stock1++; printf("Returned '%s' book by %d. Now available: %d\n", book1,userId, stock1); }
                else if (bookChoice == 2)
                 { stock2++; printf("Returned '%s' book by id no %d. Now available: %d\n", book2,userId, stock2); }
                else if (bookChoice == 3)
                 { stock3++; printf("Returned '%s' book by id no %d. Now available: %d\n", book3,userId, stock3); }
                else if (bookChoice == 4)
                 { stock4++; printf("Returned '%s' book by id no %d. Now available: %d\n", book4,userId, stock4); }
                else if (bookChoice == 5)
                 { stock5++; printf("Returned '%s' book by id no %d. Now available: %d\n", book5,userId, stock5); }
                else printf("Invalid choice!\n");}
                else printf("Wrong userid");
                break;

            case 5: // Exit
                printf("Exiting Library System. Goodbye!\n");
                return 0;

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
}
