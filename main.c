#include <stdio.h>
#include <stdlib.h> // Pour la fonction random
#include <time.h>

void RemplirTableau(int liste[9])
{
    
}

void mélanger(int liste[9]){
    for (int i = 0; i < 9; i++)
    {
        int j = rand() % 9;
        int temp = liste[i];
        liste[i] = liste[j];
        liste[j] = temp;
    }
}

void Affichertableau(int tableau[9][9])
{
    for (int i = 0; i < 9; i++)
    {
        for (int j = 0; j < 9; j++)
        {
            printf("%d ", tableau[i][j]);
        }
        printf("\n");
    }
}

void AfficherListe(int liste[9])
{
    for (int i = 0; i < 9; i++)
    {
        printf("%d ", liste[i]);
    }
    printf("\n");
}

int main(void)
{
    int liste[9] = {1,2,3,4,5,6,7,8,9}; // Liste des chiffres pour remplir le tableau

    int tableau[9][9] = {0};  // Déclaration du tableau vide

    Affichertableau(tableau); // Affichage du tableau

    AfficherListe(liste); // Affichage de la liste

    mélanger(liste); // Mélanger la liste
    printf("Liste mélangée : "); 
    AfficherListe(liste); // Affichage de la liste mélangée

    srand(time(NULL)); // Initialiser le générateur de nombres aléatoires

    RemplirTableau(liste);


    return 0;
}
