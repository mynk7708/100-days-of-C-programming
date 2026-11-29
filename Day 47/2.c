// Q94: Find the longest
// word in a sentence.
#include <stdio.h>

int main() {
    char str[100];
    int len = 0, max = 0, start = 0;
    fgets(str, 100, stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ' && str[i] != '\n') {
            len++;
            if (len > max) {
                max = len;
                start = i - len + 1; 
            }
        } else {
            len = 0; 
        }
    }

    
    printf("%.*s", max, &str[start]);
    return 0;
}

