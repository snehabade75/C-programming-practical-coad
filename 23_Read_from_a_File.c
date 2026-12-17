#include <stdio.h>
int main() {
    FILE *fp;
    int ch;
    fp = fopen("student.txt", "r");
    if (fp == NULL) {
        printf("File not found. Run program 22 first.");
        return 1;
    }
    printf("File contents:\n");
    while ((ch = fgetc(fp)) != EOF)
        putchar(ch);
    fclose(fp);
    return 0;
}
