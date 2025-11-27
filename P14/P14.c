#include <stdio.h>
#include <stdlib.h>

#define STUDENTS 3   // 3 位學生
#define EXAMS    4   // 每人 4 科成績

// 函數宣告
int minimum(const int grades[][EXAMS], int pupils, int tests);
int maximum(const int grades[][EXAMS], int pupils, int tests);
double average(const int setOfGrades[], int tests);
void printArray(const int grades[][EXAMS], int pupils, int tests);

int main(void)
{
    int student;  // 迴圈計數器

    // 3 位學生的 4 科成績
    const int studentGrades[STUDENTS][EXAMS] = 
    {
        {77, 68, 86, 73},
        {96, 87, 89, 78},
        {70, 90, 86, 81}
    };

    printf("The array is:\n");
    printArray(studentGrades, STUDENTS, EXAMS);

    // 印出全班最高分、最低分
    printf("\n\nLowest grade: %d\nHighest grade: %d\n",
           minimum(studentGrades, STUDENTS, EXAMS),
           maximum(studentGrades, STUDENTS, EXAMS));

    // 印出每位學生的平均成績
    for (student = 0; student < STUDENTS; student++)
    {
        printf("The average grade for student %d is %.2f\n",
               student, average(studentGrades[student], EXAMS));
    }

    system("pause");
    return 0;
}

// 找全班最低分
int minimum(const int grades[][EXAMS], int pupils, int tests)
{
    int low = 100;  // 先假設最低是 100
    for (int i = 0; i < pupils; i++)
        for (int j = 0; j < tests; j++)
            if (grades[i][j] < low)
                low = grades[i][j];
    return low;
}

// 找全班最高分
int maximum(const int grades[][EXAMS], int pupils, int tests)
{
    int high = 0;  // 先假設最高是 0
    for (int i = 0; i < pupils; i++)
        for (int j = 0; j < tests; j++)
            if (grades[i][j] > high)
                high = grades[i][j];
    return high;
}

// 計算「單一學生」的平均成績（傳入的是那一列的一維陣列）
double average(const int setOfGrades[], int tests)
{
    int total = 0;
    for (int i = 0; i < tests; i++)
        total += setOfGrades[i];
    return (double)total / tests;  // 強制轉 double 才能有小數點
}

// 印出整個成績表
void printArray(const int grades[][EXAMS], int pupils, int tests)
{
    printf("%s%8s%8s%8s%8s\n", " ", "[0]", "[1]", "[2]", "[3]");
    
    for (int i = 0; i < pupils; i++)
    {
        printf("studentGrades[%d] ", i);
        for (int j = 0; j < tests; j++)
            printf("%-8d", grades[i][j]);
        printf("\n");
    }
}