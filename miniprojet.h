#ifndef MINIPROJET_H
# define MINIPROJET_H

# include <stdio.h>
# include <string.h>

typedef struct
{
    char titre[100];
    char auteur[100];
    float prix;
    int quantite;
} book;

book books[100];
int nbbooks;

void add_book();
void print_book();
void searchbook();
void update_quantite();
void total_of_books();
void delete_book();


#endif