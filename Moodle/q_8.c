#include <stdio.h>

void fill_matrix(int matrix[5][3]) {
    int value = 1;

    for (int y = 0; y < 3; y++) {
        for (int x = 0; x < 5; x++) {
            matrix[x][y] = value;
            value++;
        }
    }
}