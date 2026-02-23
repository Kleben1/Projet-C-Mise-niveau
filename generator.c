#include "generator.h"

char *generate_password(int length, int use_lowercase, int use_uppercase, int use_digits, int use_special)
{
char character_pool[256] = ""; // pool de caractères au maximum, pour éviter les seeds ??

    if (use_uppercase)
        strcat(character_pool, UPPERCASE_LETTERS);
    if (use_lowercase)
        strcat(character_pool, LOWERCASE_LETTERS);
    if (use_digits)
        strcat(character_pool, DIGITS);
    if (use_special)
        strcat(character_pool, SPECIAL_CHARACTERS);

int pool_size = strlen(character_pool);
    if (pool_size == 0)
    return NULL;
    
    // allocation dynamique
    char *password = malloc((length + 1) * sizeof(char));

    if (password == NULL)
        return NULL;

    for (int i = 0; i < length; i++)
    {
        int index = rand() % pool_size;
        password[i] = character_pool[index];
    }
    password[length] = '\0';
    return password;
}