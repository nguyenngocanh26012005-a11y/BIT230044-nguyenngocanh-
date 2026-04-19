#include <stdio.h>

// Hàm tính trung bình (truyền địa chỉ + trả kết quả qua con trỏ)
void tinhTrungBinh(float *a, float *b, float *c, float *tb) {
    *tb = (*a + *b + *c) / 3;
}

int main() {
    float a, b, c, tb;

    printf("Nhap a, b, c: ");
    scanf("%f %f %f", &a, &b, &c);

    tinhTrungBinh(&a, &b, &c, &tb);

    printf("Trung binh = %.2f\n", tb);

    return 0;
}
