#ifndef GENERATOR_H
#define GENERATOR_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

// Definition des caractères

#define LOWERCASE_LETTERS "abcdefghijklmnopqrstuvwxyz"
#define UPPERCASE_LETTERS "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
#define DIGITS "0123456789"
#define SPECIAL_CHARACTERS "!@#$%^&*()-_=+[]{}|;:',.<>?/`~"

// Prototype de la fonction de génération de mot de passe

char* generate_password(int length, int use_lowercase, int use_uppercase, int use_digits, int use_special);

#endif 