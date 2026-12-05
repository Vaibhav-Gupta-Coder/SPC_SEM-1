/*
		Write the following programs using switch case statement:
		To check that an input alphabet is vowel or consonant.
*/

#include <stdio.h>

int main() {
    char ch = 'E';

    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u': case 'A': case 'E':
		case 'I': case 'O': case 'U':
        
		printf("%c is a Vowel.\n", ch); break;
        	
		default:
        printf("%c is a Consonant.\n", ch);
    }

    // CREDITS
    printf ("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf ("Group: G5");
    return 0;
}
