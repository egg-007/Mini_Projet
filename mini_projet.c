#include "miniprojet.h"

int main()
{
    int number;
    nbbooks = 0;
    do
    {
        printf ("1. add a book\n");
        printf ("2. all books\n");
        printf ("3. search a book\n");
        printf ("4. update book quantity\n");
        printf ("5. delete a book\n");
        printf ("6. total of books\n");
        printf ("0.exit\n");
        printf ("enter number : ");
        scanf("%d", &number);
        while (getchar() != '\n'); 

        switch(number)
        {
            case 1: add_book(); break;
            case 2: print_book(); break;
            case 3: searchbook(); break;
            case 4: update_quantite(); break;
            case 5: delete_book(); break;
            case 6: total_of_books(); break;
            case 0: break;
            default: printf("invalid choice .\n");
        } 
    }
    while (number != 0);

    return 0;
}