#include <stdio.h>

int findMax(int a, int b, int c) {
    int max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    return max;
}

int main() {
    int a, b, c;
    printf("Nhap a b c: ");
    scanf("%d %d %d", &a, &b, &c);

    printf("Max = %d\n", findMax(a, b, c));

    return 0;
}//
// Created by Ngoc Anh on 19/04/2026.
//
