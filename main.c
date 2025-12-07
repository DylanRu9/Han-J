#include <stdio.h>
#include <string.h>

int main(int argc, char **argv)
{
    char first[255], last[255];
    printf("Enter your first name: ");
    fgets(first, 255, stdin);
    first[strlen(first)-1] = '\0'; /* remove the newline at the end */
    printf("Now enter your last name: ");
    /* safer alternative to gets: fgets and strip */
    fgets(last, 255, stdin);
    if (strlen(last) > 0 && last[strlen(last)-1] == '\n') last[strlen(last)-1] = '\0';
    printf("Hello, %s %s!\n", first, last); /* include comma and full name */
    return 0;
}
