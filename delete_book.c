#include "miniprojet.h"

void delete_book()
{
    char str[100];

    printf("enter title :");
    scanf("%[^\n]s",str);
    for (int i = 0; i < nbbooks; i++)
    {
        if (strcmp(str,books[i].titre) == 0)
        {
            for (int j = i; j < nbbooks-1; j++)
                books[j]  = books[j + 1];
            nbbooks--;
            return;
        }
    }
    printf("this book is not available");
}