#include<stdio.h>
#include<string.h>

int isVowel(char c) {
    if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') return 1;
    if(c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') return 1;
    return 0;
}


void reverseVowels(char *w) {
    int start = 0;
    int end = strlen(w) - 1;
    
    while(start < end) {
        
        while(start < end && !isVowel(w[start])) {
            start++;
        }
        
        
        while(start < end && !isVowel(w[end])) {
            end--;
        }
        
        
        if(start < end) {
            char temp = w[start];
            w[start] = w[end];
            w[end] = temp;
            start++;
            end--;
        }
    }
}

int main() {
    char word[20];
    
    printf("Enter the word: ");
    scanf("%s", word);  
    
    printf("Original string: %s\n", word);
    
    reverseVowels(word);
    
    printf("After reversing vowels: %s\n", word);
    
    return 0;
}


