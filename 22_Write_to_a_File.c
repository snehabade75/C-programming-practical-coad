#include <stdio.h>
int main() {
    FILE *fp;
    fp = fopen("student.txt", "w");
    if (fp == NULL) {
        printf("File could not be opened");
        return 1;
    }
    fprintf(fp, "Welcome to C file handling.");
    fclose(fp);
    printf("Data written to file successfully");
    return 0;
}
