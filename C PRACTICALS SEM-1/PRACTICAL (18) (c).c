/*
	Write programs for:
	Use break/continue/goto in a loop.
*/

#include <stdio.h>

int main() {
    
	int i;
    printf("Demonstrating continue, break, and goto in a loop:\n");

    for (i = 1; i <= 10; i++) {
        
		// Skip number 3 using continue
        if (i == 3) {
            printf("\nSkipping 3 using continue\n");
            continue;
        }

        // Stop the loop completely when i reaches 8 using break
        if (i == 8) {
            printf("\nStopping loop at 8 using break\n");
            break;
        }

        // Jump to the skip_five label when i is 5 using goto
        if (i == 5) {
            goto skip_five;
        }

        printf("i = %d\n", i);
        continue;

    	skip_five:
        	printf("\nJumped over printing 5 using goto\n");
    }



    printf("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf("Group: G5");
    return 0;
}
