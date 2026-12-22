#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char s[] = "Hello World";
    int i, v = 0, c = 0;

    for (i = 0; s[i] != '\0'; i++)
    {
        if (strchr("aeiouAEIOU", s[i]))
            v++;
        else if (isalpha(s[i]))
            c++;
    }

    printf("Vowels = %d, Consonants = %d\n", v, c);

    return 0;
}
