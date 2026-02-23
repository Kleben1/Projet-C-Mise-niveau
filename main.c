#include "generator.h"

int main(int argc, char *argv[])
{
    int length;
    // Initialisation du générateur de nombres aléatoires
    srand((unsigned int)time(NULL));

     // Paramètres par défaut à if  si moins = recommencer

    int use_lowercase = 1;
    int use_uppercase = 1;
    int use_digits = 1;
    int use_special = 1;

    printf("----- Générateur de mot de passe -----\n");

    printf("Le mot de passe doit contenir au moins 1 examplaire d'une minuscule,\n");
    printf("une majuscule, un chiffre et un caractère spécial :\n");

    printf("Entrez la longueur du mot de passe (minimum 10 caractères et maximum 30) :\n");

    scanf("%d", &length);
    if (length < 10 || length > 30)
    {
        printf("La longueur minimale est de 10 caractères et maximale de 30. Veuillez réessayer.\n");
        return 1;
    }
  
    char* my_password = generate_password(length, use_lowercase, use_uppercase, use_digits, use_special);
    if (my_password == NULL)
    {
        printf("Erreur lors de la génération du mot de passe.\n");
        return 1;
    }
    
    if (my_password != NULL)
    {        printf("Mot de passe généré : %s\n", my_password);
        free(my_password);
        return 0;
    }

}