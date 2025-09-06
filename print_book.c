#include "miniprojet.h"

void print_book()
{
    if (nbbooks == 0)
    {
        printf("No books available.\n");
        return;
    }
    for (int i = 0; i < nbbooks; i++)
        printf(" Titre : %s\n Auteur : %s\n Prix : %.2f\n Quantite : %d\n   ***********  \n",books[i].titre,books[i].auteur,books[i].prix,books[i].quantite);
}