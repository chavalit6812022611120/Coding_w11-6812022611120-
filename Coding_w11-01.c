#include <stdio.h>
// 1. การสร้างฟังก์ชัน inputAndShow()
// ฟังก์ชันนี้เป็นแบบ void (ไม่มีการคืนค่า) และไม่มีพารามิเตอร์
void inputAndShow() {
    // ประกาศตัวแปรสำหรับเก็บคะแนน 3 วิชา
    int mathScore, physicsScore, chemistryScore;

    // รับค่าคะแนนวิชา Math จากผู้ใช้
    printf("Enter Math: ");
    // ใช้ %d สำหรับรับค่าจำนวนเต็ม (int) และ & เพื่อระบุที่อยู่ของตัวแปร
    if (scanf("%d", &mathScore) != 1) {
        printf("Invalid input. Please enter a number.\n");
        return; // ออกจากฟังก์ชันหากรับค่าผิดพลาด
    }

    // รับค่าคะแนนวิชา Physics จากผู้ใช้
    printf("Enter Physics: ");
    if (scanf("%d", &physicsScore) != 1) {
        printf("Invalid input. Please enter a number.\n");
        return;
    }

    // รับค่าคะแนนวิชา Chemistry จากผู้ใช้
    printf("Enter Chemistry: ");
    if (scanf("%d", &chemistryScore) != 1) {
        printf("Invalid input. Please enter a number.\n");
        return;
    }

    // แสดงผลคะแนนทั้ง 3 วิชาตามตัวอย่าง Output
    printf("\nScores: Math = %d, Physics = %d, Chemistry = %d\n",
           mathScore, physicsScore, chemistryScore);
}

// 2. ฟังก์ชัน main()
int main() {
    // เรียกใช้งานฟังก์ชัน inputAndShow()
    inputAndShow();

    return 0;
}