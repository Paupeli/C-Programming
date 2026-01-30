#include<stdio.h>

void sort3(int *pa[3]) {

    if (*pa[0] > *pa[1]) {
        int *tmp = pa[0];
        pa[0] = pa[1];
        pa[1] = tmp;
    }

    if (*pa[0] > *pa[2]) {
        int *tmp = pa[0];
        pa[0] = pa[2];
        pa[2] = tmp;
    }

    if (*pa[1] > *pa[2]) {
        int *tmp = pa[1];
        pa[1] = pa[2];
        pa[2] = tmp;
    }

}