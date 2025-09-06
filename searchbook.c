#include "miniprojet.h"

void searchbook()
{
    char str[100];

    printf("enter title :");
    scanf("%[^\n]s",str);
    for (int i = 0; i < nbbooks; i++)
    {
        if (strcmp(str,books[i].titre) == 0)
        {
            printf(" Titre : %s\n Auteur : %s\n Prix : %.2f\n Quantite : %d\n",books[i].titre,books[i].auteur,books[i].prix,books[i].quantite);
            return;
        }
    }
    printf("this book is not available");
}