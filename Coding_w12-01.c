#include <stdio.h>

int main() {
    int x = 10; //กำหนดตัวแปร x และกำหนดค่าเริ่มต้นเป็น 10
    int *ptr; //กำหนดตัวแปร pointer ชื่อ ptr

    ptr = &x; //กำหนดค่า ptr ให้ชี้ไปที่ & ของตัวแปร x
    printf("Before: x = %d\n", *ptr); //แสดงค่าของ x ผ่าน pointer ptr

    *ptr = 20; //เปลี่ยนค่าของ x ผ่าน pointer ptr
    printf("After: x = %d\n", x); //แสดงค่าของ x หลังจากเปลี่ยนแปลง
    return 0;
}