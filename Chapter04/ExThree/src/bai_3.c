#include <stdio.h>

// Hàm tìm max
int timMax(int a, int b, int c) {
    int max = a;

    if (b > max) max = b;
    if (c > max) max = c;

    return max;
}

int main() {
    int a, b, c;
    printf("Nhap a, b, c: ");
    scanf("%d %d %d", &a, &b, &c);

    int max = timMax(a, b, c);
    printf("Max = %d\n", max);

    return 0;
}