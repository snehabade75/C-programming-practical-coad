#include <stdio.h>
struct Student {
    int rollNo;
    float marks;
};
int main() {
    struct Student s;
    printf("Enter roll number and marks: ");
    scanf("%d %f", &s.rollNo, &s.marks);
    printf("Roll Number = %d\nMarks = %.2f", s.rollNo, s.marks);
    return 0;
}
