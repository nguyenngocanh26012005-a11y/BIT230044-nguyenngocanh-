#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int main() {
    int a, b;
    printf("Nhap a b: ");
    scanf("%d %d", &a, &b);

    printf("Tong = %d\n", add(a, b));

    return 0;
}//
// Created by Ngoc Anh on 19/04/2026.
//
