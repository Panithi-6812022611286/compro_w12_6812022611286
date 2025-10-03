#include <stdio.h>

void doubleArray(int *arr, int size) { 
    for (int i = 0; i < size; i++) {// วนลูปผ่านสมาชิกของอาร์เรย์
        arr[i] *= 2; // เพิ่มค่าของแต่ละสมาชิกในอาร์เรย์เป็นสองเท่า
    }

}

int main() {
    int arr[] = {1, 2, 3, 4, 5}; // กำหนดอาร์เรย์
    int size = 5; // กำหนดขนาดของอาร์เรย์

    printf("Before: %d %d %d %d %d\n", arr[0], arr[1], arr[2], arr[3], arr[4]);
    doubleArray(arr, size); // เรียกใช้ฟังก์ชัน doubleArray เพื่อเพิ่มค่าของสมาชิกในอาร์เรย์เป็นสองเท่า
    printf("After:  %d %d %d %d %d\n", arr[0], arr[1], arr[2], arr[3], arr[4]);

    return 0;
}