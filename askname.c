#include <stdio.h>
#include <string.h>
#include "askname.h"

void askname(char *first, char *last)
{
    printf("Enter your first name: ");
    fgets(first, 255, stdin);
    if (strlen(first) > 0 && first[strlen(first)-1] == '\n') first[strlen(first)-1] = '\0';
    printf("Now enter your last name: ");
    fgets(last, 255, stdin);
    if (strlen(last) > 0 && last[strlen(last)-1] == '\n') last[strlen(last)-1] = '\0';
}
