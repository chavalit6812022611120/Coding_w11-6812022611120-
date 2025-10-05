#include <stdio.h>
// 1. การสร้างฟังก์ชัน float average(int a, int b, int c)
// ฟังก์ชันนี้รับพารามิเตอร์เป็นคะแนนจำนวนเต็ม 3 ตัว
// และคืนค่าเป็น float (ค่าเฉลี่ย)
float average(int a, int b, int c) {
    // คำนวณผลรวมของคะแนน
    int sum = a + b + c;

    // คำนวณค่าเฉลี่ย: ต้องมีการแปลงชนิดข้อมูล (Type Casting) 
    // เพื่อให้การหารได้ผลลัพธ์เป็นทศนิยม (float) ก่อนหารด้วย 3.0
    float avg = (float)sum / 3.0;

    // คืนค่าค่าเฉลี่ยกลับไปยังฟังก์ชันที่เรียก (ในที่นี้คือ main)
    return avg;
}

// 2. ฟังก์ชัน main()
int main() {
    // ประกาศตัวแปรสำหรับเก็บคะแนน 3 วิชา และค่าเฉลี่ยที่ได้จากการคืนค่า
    int mathScore, physicsScore, chemistryScore;
    float finalAverage;

    // ส่วนรับค่าคะแนน 3 วิชา
    printf("Enter Math score: ");
    scanf("%d", &mathScore);

    printf("Enter Physics score: ");
    scanf("%d", &physicsScore);

    printf("Enter Chemistry score: ");
    scanf("%d", &chemistryScore);

    // เรียกใช้ฟังก์ชัน average() โดยส่งคะแนนเป็นพารามิเตอร์
    // และเก็บค่าที่ฟังก์ชันคืนกลับมา (Return Value) ไว้ในตัวแปร finalAverage
    finalAverage = average(mathScore, physicsScore, chemistryScore);

    // ส่วนแสดงผลลัพธ์ตามตัวอย่าง Output
    printf("\nMath = %d\n", mathScore);
    printf("Physics = %d\n", physicsScore);
    printf("Chemistry = %d\n", chemistryScore);

    // แสดงค่าเฉลี่ย โดยใช้ %.2f เพื่อแสดงผลทศนิยม 2 ตำแหน่ง
    printf("Average = %.2f\n", finalAverage);

    return 0;
}