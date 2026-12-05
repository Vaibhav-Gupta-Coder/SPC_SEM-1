/*
		Write a program to evaluate each of the following equations:
	(i)	V = (u) + (a*t)
   (ii)	S = (u*t) + [(1/2)*a*t^2]
  (iii)	T = (2*a) + sqrt(b) + (9*c)
   (iv) H = sqrt(b^2 + p^2)

*/

#include <stdio.h>
#include <math.h> // Required for sqrt() function

int main() {

    // Given values for variables
    float u = 2.0, a = 3.0, t = 4.0;
    float b = 9.0, c = 1.0, p = 4.0;

    // (i) V = u + at
    float V = u + (a * t);

    // (ii) S = ut + 1/2at^2
    float S = (u * t) + (0.5f * a * t * t);

    // (iii) T = 2*a + sqrt(b) + 9*c  (Assuming Vb represents sqrt(b))
    float T = (2 * a) + sqrt(b) + (9 * c);

    // (iv) H = sqrt(b^2 + p^2)
    float H = sqrt((b * b) + (p * p));

    // Displaying the results
    printf("(i) V = %.2f\n", V);
    printf("(ii) S = %.2f\n", S);
    printf("(iii) T = %.2f\n", T);
    printf("(iv) H = %.2f\n", H);


    // CREDITS
   printf("\n\n\nCode by: VAIBHAV GUPTA\n");
   printf("Group: G5");
   return 0;
}
