#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])

{
    int choix = 0;

        printf("=== Menu ===\n");
        printf("1. Royal Cheese\n");
        printf("2. Mc Deluxe\n");
        printf("3. Mc Bacon\n");
        printf("4. Big Mac\n");
        printf("Quel repas choisissez-vous ?\n");

        scanf("%d", &choix);

        switch(choix)
        {
        case 1 :
            printf("Vous avez choisi le Royal Cheese !\n");
            break;
        case 2 :
            printf("Vous avez choisi le Mc Deluxe !\n");
            break;
        case 3 :
            printf("Vous avez choisi le Mc Bacon !\n");
            break;
        case 4 :
            printf("Vous avez choisi le Big Mac !\n");
            break;
        
        default:
            printf("Choix invalide.\n");
            break;
        }
    return 0;
}