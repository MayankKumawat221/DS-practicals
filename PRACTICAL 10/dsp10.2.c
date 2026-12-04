#include <stdio.h>

int main()
{
    FILE *fp;

    fp = fopen("student.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be opened.");
        return 1;
    }

    fprintf(fp, "Student Name: Khushbu Patel\n");
    fprintf(fp, "Branch: Computer Engineering\n");
    fprintf(fp, "Semester: 3\n");
    fprintf(fp, "Subject: Data Structure\n");

    fclose(fp);

    printf("Data written successfully.");
    printf("\nFile closed successfully.");

    return 0;
}