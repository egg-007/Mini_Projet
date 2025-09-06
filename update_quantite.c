#include "miniprojet.h"

void update_quantite()
{
    char str[100];
    int q;

    printf("enter title :");
    scanf("%[^\n]s",str);
    for (int i = 0; i < nbbooks; i++)
    {
        if (strcmp(str,books[i].titre) == 0)
        {
            printf("enter new quantite : ");
            scanf("%d", &q);
            books[i].quantite = q;
            return;
        }
    }
    printf("this book is not available ");
}