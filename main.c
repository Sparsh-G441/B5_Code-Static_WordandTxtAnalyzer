#include <stdio.h>
#include <string.h>

int main()
{
    char s[500], w[100], longest[100] = "";
    int i, j, n, words = 0, v = 0, c = 0;
    int ch = 0, is_palindrome = 1, longest_len = 0;
    char x, y;
    printf("Enter a sentence: ");
    fgets(s, sizeof(s), stdin);
    n = strlen(s);

    if (n > 0 && s[n - 1] == '\n')
        s[--n] = '\0';

    for (i = 0; i < n; i++)
    {
        if (s[i] != ' ')
            ch++;

        x = s[i];

        if (x >= 'A' && x <= 'Z')
            x = x + 32;

        if (x >= 'a' && x <= 'z')
        {
            if (x == 'a' || x == 'e' || x == 'i' ||
                x == 'o' || x == 'u')
                v++;
            else
                c++;
        }
    }
    // Count words and find longest word
    i = 0;
    while (i < n)
    {
        while (i < n && s[i] == ' ')
            i++;

        j = 0;

        while (i < n && s[i] != ' ' && s[i] != '\t' && j < 99)
            w[j++] = s[i++];

        while (i < n && s[i] != ' ' && s[i] != '\t')
            i++;

        if (j > 0)
        {
            w[j] = '\0';
            words++;

            if (j > longest_len)
            {
                longest_len = j;
                strcpy(longest, w);
            }
        }
    }
    // Check palindrome
    i = 0;
    j = n - 1;

    while (i < j)
    {
        while (i < j && s[i] == ' ')
            i++;

        while (i < j && s[j] == ' ')
            j--;

        x = s[i];
        y = s[j];

        if (x >= 'A' && x <= 'Z')
            x = x + 32;

        if (y >= 'A' && y <= 'Z')
            y = y + 32;

        if (x != y)
        {
            is_palindrome = 0;
            break;
        }

        i++;
        j--;
    }
    printf("\n--- TEXT ANALYSIS ---\n");
    printf("Characters without spaces: %d\n", ch);
    printf("Characters with spaces: %d\n", n);
    printf("Words: %d\n", words);
    printf("Vowels: %d\n", v);
    printf("Consonants: %d\n", c);
    printf("Longest word: %s\n", words ? longest : "None");
    if (ch == 0)
        printf("Palindrome: Empty input\n");
    else if (is_palindrome)
        printf("Palindrome: Yes\n");
    else
        printf("Palindrome: No\n");
    return 0;
}