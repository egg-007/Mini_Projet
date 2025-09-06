#include "miniprojet.h"

void total_of_books()
{
    int total = 0;

    for (int i = 0; i < nbbooks; i++)
        total += books[i].quantite;
    printf("total of books : %d\n", total);
}