// Q145: Return a structure containing top student's details from a function.

/*
Sample Test Cases:
Input 1:
3 students: Riya 101 89, Karan 102 96, Meena 103 92
Output 1:
Top Student: Karan | Roll: 102 | Marks: 96
Explanation 1:
The function returns the structure containing the highest scoring student's details.

*/
#include <stdio.h>

struct Student {
    char name[50];
    int roll;
    float marks;
};

struct Student getTopStudent(struct Student arr[], int n) {
    int top = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i].marks > arr[top].marks) top = i;
    }
    return arr[top];
}

int main() {
    int n = 3;
    struct Student students[3];
    printf("Enter 3 students (Name Roll Marks):\n");
    for (int i = 0; i < n; i++) {
        scanf("%s %d %f", students[i].name, &students[i].roll, &students[i].marks);
    }

    struct Student top = getTopStudent(students, n);
    printf("Top Student: %s | Roll: %d | Marks: %.0f\n", top.name, top.roll, top.marks);
    return 0;
}
