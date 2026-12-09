// Auto, static, register and extern variables
#include <stdio.h>

void counter() {
    auto int a = 0;      // auto: created fresh on every call
    static int s = 0;    // static: keeps its value between calls
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main() {
    extern int globalVar;   // extern: defined below, outside main
    register int i;         // register: stored in CPU register if possible
    int total = 0;

    printf("--- auto vs static ---\n");
    counter();
    counter();
    counter();

    printf("\n--- register ---\n");
    for (i = 1; i <= 5; i++)
        total = total + i;
    printf("Sum of 1 to 5 = %d\n", total);

    printf("\n--- extern ---\n");
    printf("Value of globalVar = %d\n", globalVar);

    return 0;
}

int globalVar = 50;
