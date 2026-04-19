#include <stdio.h>

// Hàm tính tổng
int tinhTong(int n) {
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += i;
    }
    return sum;
}

int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d", &n);

    int result = tinhTong(n);
    printf("Tong = %d\n", result);

    return 0;
}