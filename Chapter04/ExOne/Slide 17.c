#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int a, b;
    printf("Nhap a b: ");
    scanf("%d %d", &a, &b);

    printf("Truoc swap: %d %d\n", a, b);

    swap(&a, &b);

    printf("Sau swap: %d %d\n", a, b);

    return 0;
}//
// Created by Ngoc Anh on 19/04/2026.
//
