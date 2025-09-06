#include "miniprojet.h"

void add_book()
{
    if (nbbooks == 100)
    {
        printf("Stock is full.\n");
        return;
    }
    printf("enter title :");
    scanf(" %[^\n]s",books[nbbooks].titre);
    printf("\nenter author :");
    scanf(" %[^\n]s",books[nbbooks].auteur);
    printf("\nenter price :");
    scanf("%f", &books[nbbooks].prix);
    while (getchar() != '\n'); 
    printf("\nenter quantity :");
    scanf("%d", &books[nbbooks].quantite);
    while (getchar() != '\n'); 
    nbbooks++;
}