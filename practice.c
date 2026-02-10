
#include <stdio.h>
int main() 
{

    char ch;
    
    // Ask the user for input
    printf("Enter a character: ");
    
    // Use getchar() to take input
    ch = getchar();
    
    // Check if the character is an alphabet
    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
        printf("%c is an alphabet.\n", ch);
    } else {
        printf("%c is not an alphabet.\n", ch);
    }
    return 0;
}
