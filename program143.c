// Q143: Find and print the student with the highest marks.

/*
Sample Test Cases:
Input 1:
3 students: Ravi 101 95, Sita 102 85, Aman 103 88
Output 1:
Topper: Ravi (Marks: 95)
Explanation 1:
Program compares marks of all students and prints the one with the highest.

*/
#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    float marks;
};

int main() {
    int n;
    printf("Enter number of students: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 0;

    struct Student students[n];
    for (int i = 0; i < n; i++) {
        printf("Enter name, roll, marks for student %d: ", i + 1);
        scanf("%s %d %f", students[i].name, &students[i].roll, &students[i].marks);
    }

    int topper_idx = 0;
    for (int i = 1; i < n; i++) {
        if (students[i].marks > students[topper_idx].marks) {
            topper_idx = i;
        }
    }

    printf("Topper: %s (Marks: %.0f)\n", students[topper_idx].name, students[topper_idx].marks);
    return 0;
}
