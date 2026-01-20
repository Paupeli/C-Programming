#include <stdio.h>

int main () {
    int integer;
    int count = 0;
    double sum = 0;

    while (scanf("%d", &integer) == 1 && integer > 0) {
        sum += integer;
        count++;
    }

    printf("%.4f\n", sum / count);
    return 0;
}