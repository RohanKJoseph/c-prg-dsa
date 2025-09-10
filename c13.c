#include <stdio.h>
#include <string.h>

#define MAX_CHAR 256   

void charfreq(char str[]) {
    int freq[MAX_CHAR] = {0};

 
    for (int i = 0; str[i] != '\0'; i++) {
        freq[(unsigned char)str[i]]++;
    }

 
    printf("Character frequencies:\n");
    for (int i = 0; i < MAX_CHAR; i++) {
        if (freq[i] > 0) {
            if (i == ' ') {
                printf("space - %d\n", freq[i]);
            } else if (i == '\n') {
                printf("newline - %d\n", freq[i]);
            } else if (i == '\t') {
                printf("tab - %d\n", freq[i]);
            } else {
                printf("%c - %d\n", i, freq[i]);
            }
        }
    }
}

int main() {
    char str[50];
    printf("Enter string: ");
    scanf("%[^\n]",&str);

    charfreq(str);

    return 0;
}

