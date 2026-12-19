#include <stdio.h>

typedef struct {
    int studentID;
    char name[50];
    int age;
    double GPA;
} Student;

// Function prototypes
void inputStudent(Student *s);
void displayStudent(const Student *s);
double averageGPA(const Student students[], int size);
const Student* oldestStudent(const Student students[], int size);

int main() {

    // Array of students
    Student classOfStudents[4];

    // User input
    for (int i = 0; i < 4; ++i) {
        printf("\nEnter data for Student %d:\n", i + 1);
        inputStudent(&classOfStudents[i]);
    }

    // Print roster of students
    printf("\nStudent Information:\n");
    for (int i = 0; i < 4; ++i) {
        displayStudent(&classOfStudents[i]);
    }

    // Find and display class average GPA
    double avg = averageGPA(classOfStudents, 4);
    printf("Average GPA for the class: %.2f\n", avg);

    // Find and display oldest student
    const Student *oldest = oldestStudent(classOfStudents, 4);
    printf("Oldest Student:\n");
    displayStudent(oldest);
}//end main

void inputStudent(Student *s) {

    // TO DO: Ask the user for each of the fields
    //            int studentID
    //            char name[50]
    //            int age
    //            double GPA
    printf("Enter Student ID: ");
    scanf("%d", &s->studentID);

    printf("Enter Name: ");
    scanf("%s", s->name);

    printf("Enter Age: ");
    scanf("%d", &s->age);

    printf("Enter GPA: ");
    scanf("%lf", &s->GPA);
}

void displayStudent(const Student *s) {

    // TO DO: Display a nice table showing data
    //          for the student s points to
    printf("Student ID: %d\n", s->studentID);
    printf("Name: %s\n", s->name);
    printf("Age: %d\n", s->age);
    printf("GPA: %.2f\n\n", s->GPA);
}

double averageGPA(const Student students[], int size) {

    // TO DO:  Traverse the array of students and
    //         return the average gpa
    double total = 0.0;

    for (int i = 0; i < size; ++i) {
        total = total + students[i].GPA;
    }

    return total / size;
}

const Student* oldestStudent(const Student students[], int size) {

    // TO DO:  Traverse the array of students and
    //         return the address of the oldest student
    int oldestIndex = 0;

    for (int i = 1; i < size; ++i) {
        if (students[i].age > students[oldestIndex].age) {
            oldestIndex = i;
        }
    }

    return &students[oldestIndex];
}
