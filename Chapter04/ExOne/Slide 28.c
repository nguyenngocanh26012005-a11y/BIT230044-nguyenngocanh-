#include <stdio.h>

float calculateArea(float r) {
    return 3.14 * r * r;
}

int main() {
    float r;
    printf("Nhap ban kinh: ");
    scanf("%f", &r);

    printf("Dien tich = %.2f\n", calculateArea(r));

    return 0;
}//
// Created by Ngoc Anh on 19/04/2026.
//
