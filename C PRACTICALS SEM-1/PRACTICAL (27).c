#include <stdio.h>
#include <math.h>

typedef struct Distance {
    int feet;
    float inch;
} D;

int main() {
    D d[3];

    printf("Enter first distance (feet and inches): ");
    scanf("%d %f", &d[0].feet, &d[0].inch);

    printf("Enter second distance (feet and inches): ");
    scanf("%d %f", &d[1].feet, &d[1].inch);

//	d[2] : sum of distances
    d[2].feet = d[0].feet + d[1].feet;
    d[2].inch = d[0].inch + d[1].inch;
    
    if (d[2].inch >= 12.0f) {
        d[2].feet += (int)(d[2].inch / 12.0f);
        d[2].inch = fmodf(d[2].inch, 12.0f);
    }

    printf("\nTotal Distance = %d feet %.2f inches", d[2].feet, d[2].inch);

    printf("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf("Group: G5");
    return 0;
}
