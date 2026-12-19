
#include <stdio.h>

int main()
{
    int choice, quantity;
    int price = 100;
    int total = 0;

    do
    {
        printf("\n--- BOOK SHOP ---\n");
        printf("1. Display Book\n");
        printf("2. Buy Book\n");
        printf("3. Show Bill\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("\nBook Name: C Programming\n");
                printf("Price: Rs.100\n");
                break;

            case 2:
                printf("Enter quantity: ");
                scanf("%d", &quantity);

                if(quantity > 0)
                {
                    total = total + (quantity * price);
                    printf("Book purchased successfully!\n");
                }
                else
                {
                    printf("Invalid quantity!\n");
                }
                break;

            case 3:
                printf("Total Bill = Rs.%d\n", total);
                break;

            case 4:
                printf("Thank you!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 4);

    return 0;
}

