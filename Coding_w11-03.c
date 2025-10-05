#include <stdio.h>
#define S 3 // STUDENTS
#define M 3 // SUBJECTS

// Global array for subject names (เพื่อทำให้โค้ดสั้นลงในฟังก์ชันย่อย)
const char *subjectNames[M] = {"Math", "Physics", "Chemistry"};

// Function Prototypes
void inputScores(float arr[S][M]);
void printTable(float arr[S][M]);
void printAverage(float arr[S][M]);

// 1. รับค่าคะแนน
void inputScores(float arr[S][M]) {
    printf("Enter scores for Student %d:\n", 1); // แสดงบรรทัดแรกนอกลูป
    for (int i = 0; i < S; i++) {
        if (i > 0) printf("Enter scores for Student %d:\n", i + 1); // แสดงบรรทัดถัดไป
        for (int j = 0; j < M; j++) {
            printf("%s: ", subjectNames[j]);
            if (scanf("%f", &arr[i][j]) != 1) return;
        }
    }
}

// 2. แสดงตารางคะแนน
void printTable(float arr[S][M]) {
    printf("\nScore Table:\n");
    printf("%-7s", "Student");
    for (int j = 0; j < M; j++) {
        printf("| %-8s ", subjectNames[j]);
    }
    printf("\n");
    printf("------------------------------------------\n");

    for (int i = 0; i < S; i++) {
        printf("%-7d", i + 1);
        for (int j = 0; j < M; j++) {
            printf("| %-8.2f ", arr[i][j]); // %.2f และจัดรูปแบบ -8
        }
        printf("\n");
    }
}

// 3. แสดงค่าเฉลี่ย
void printAverage(float arr[S][M]) {
    printf("\nAverage per subject:\n");
    for (int j = 0; j < M; j++) {
        float sum = 0.0;
        for (int i = 0; i < S; i++) {
            sum += arr[i][j];
        }
        printf("%s: %.2f\n", subjectNames[j], sum / S);
    }
}

// 4. Main Function
int main() {
    float scores[S][M];
    
    inputScores(scores);
    printTable(scores);
    printAverage(scores);
    
    return 0;
}