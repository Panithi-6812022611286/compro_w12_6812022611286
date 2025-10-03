#include <stdio.h>

// ฟังก์ชัน swap ใช้ pointer รับค่ามาแล้วสลับ
void swap(int *a, int *b) {
    int temp = *a;  // เก็บค่าของ a ชั่วคราว
    *a = *b;        // เอาค่า b มาใส่ a
    *b = temp;      // เอาค่าเก่าของ a มาใส่ b
}

int main() {
    int a = 5, b = 10;

    // แสดงค่าก่อนสลับ
    printf("Before swap: a = %d, b = %d\n", a, b);

    // เรียกใช้ฟังก์ชัน swap
    swap(&a, &b);

    // แสดงค่าหลังสลับ
    printf("After  swap: a = %d, b = %d\n", a, b);

    return 0;
}
