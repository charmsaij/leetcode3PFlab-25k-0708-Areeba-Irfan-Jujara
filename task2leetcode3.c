
#include <stdio.h>
#include <string.h>

        
int checkPalindrome(char word[])
{
    int left = 0;
    int right = strlen(word) - 1;

    while (left < right)
    {
        if (word[left] != word[right])
        {
            return 0; 
        }
        left++;
        right--;
    }
    return 1; 
}

int main()
{
    int n;

    printf("How many words to check for palindrome? ");
    scanf("%d", &n);

    
    while (getchar() != '\n');

    char words[n][100];

    
    for (int i = 0; i < n; i++)
    {
        printf("Enter word %d: ", i + 1);
        scanf("%s",words[i]);
    }

    int found = 0;

    for (int i = 0; i < n; i++)
    {
        if (checkPalindrome(words[i]))
        {
            printf("\nFirst palindrome found: '%s' \n",
                   words[i]);
            found = 1;
            break; 
        }
    }

    if (!found)
    {
        printf("\nNo palindrome found. Returning empty string.\n");
        printf("Output: \"\"\n");
    }

    return 0;
}