#include <stdio.h>

int find_largest(int *numbers, int count) {

    int largest = numbers[0];
    for (int i = 1; i < count; i ++) {
        if (numbers[i] > largest) {
            largest = numbers[i];
        }
    }

    return largest;
}