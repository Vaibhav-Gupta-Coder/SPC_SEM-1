#include <stdio.h>

// Global variable declaration/definition for extern demonstration
int globalCount = 100;

// Function demonstrating auto and static variables
void counterDemo() {
    // auto: default local variable; recreated and initialized every call
    auto int autoVar = 0;

    // static: retains its value across function calls; initialized once
    static int staticVar = 0;

    autoVar++;
    staticVar++;

    printf("Inside counterDemo -> autoVar: %d, staticVar: %d\n", autoVar, staticVar);
}

// Function demonstrating extern accessing the global variable
void externDemo() {
    // Declares that globalCount is defined elsewhere (at file scope)
    extern int globalCount;
    globalCount += 10;
    printf("Inside externDemo  -> globalCount updated to: %d\n", globalCount);
}

int main() {
    printf("--- 1. auto vs static across multiple calls ---\n");
    counterDemo();
    counterDemo();
    counterDemo();

    printf("\n--- 2. register variable in a loop ---\n");
    // register: hints compiler to store in a CPU register for fast access
    // Note: taking its address (&regSum) is not allowed in C
    register int regSum = 0;
    for (register int i = 1; i <= 5; i++) {
        regSum += i;
    }
    printf("Sum of 1 to 5 using register variable: %d\n", regSum);

    printf("\n--- 3. extern variable across functions ---\n");
    printf("Initial globalCount in main: %d\n", globalCount);
    externDemo();
    printf("Final globalCount in main:   %d\n", globalCount);

    printf("\n\n\nCode by: VAIBHAV GUPTA\n");
    printf("Group: G5");
    return 0;
}
