#include <stdio.h>

int main() {
    FILE *fp;

    unsigned int studentID;
    char lastName[30];
    double score;

    int count = 0;

    // Open file for writing
    fp = fopen("grades.txt", "w");

    if (fp == NULL) {
        printf("Error opening file for writing.\n");
        return 1;
    }

    printf("Enter studentID lastName score (Ctrl+D to stop):\n");

    // Loop to collect at least 4 students (or until EOF)
    while (count < 4 && scanf("%u %s %lf", &studentID, lastName, &score) != EOF) {
        fprintf(fp, "%u %s %.2f\n", studentID, lastName, score);
        count++;
    }

    // Continue until EOF if user keeps entering
    while (scanf("%u %s %lf", &studentID, lastName, &score) != EOF) {
        fprintf(fp, "%u %s %.2f\n", studentID, lastName, score);
    }

    fclose(fp);

    // Open file for reading
    fp = fopen("grades.txt", "r");

    if (fp == NULL) {
        printf("Error opening file for reading.\n");
        return 1;
    }

    // Print headers
    printf("\nStudentID\tLastName\tScore\n");
    printf("----------------------------------------\n");

    // Read and print until EOF
    while (fscanf(fp, "%u %s %lf", &studentID, lastName, &score) != EOF) {
        printf("%u\t\t%s\t\t%.2f\n", studentID, lastName, score);
    }

    fclose(fp);

    return 0;
}