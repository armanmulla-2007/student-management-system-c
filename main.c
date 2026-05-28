#include <stdio.h>

#define MAX_STUDENTS 100

struct Student {
    int roll;
    char name[50];
    char emailid[100];
};

struct Student students[MAX_STUDENTS];
int count = 0;
int choice;

void addstudent();
void deletestudent();
void viewall();
void viewstudent();

int main() {
    do {
        printf("\n=======================");
        printf("\n1. Add Student");
        printf("\n2. Delete a Student");
        printf("\n3. View All List");
        printf("\n4. View Individual Student");
        printf("\n5. Exit");
        printf("\n=======================");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                addstudent();
                break;

            case 2:
                deletestudent();
                break;

            case 3:
                viewall();
                break;

            case 4:
                viewstudent();
                break;

            case 5:
                printf("\nExiting program...\n");
                break;

            default:
                printf("\nPlease enter a valid choice!!\n");
        }

    } while(choice != 5);

    return 0;
}

void addstudent() {
    if(count >= MAX_STUDENTS) {
        printf("\nStudent list is full!\n");
        return;
    }

    printf("\nEnter roll number: ");
    scanf("%d", &students[count].roll);

    printf("Enter name: ");
    scanf(" %[^\n]", students[count].name);

    printf("Enter email id: ");
    scanf("%s", students[count].emailid);

    count++;

    printf("\nStudent added successfully!\n");
}

void deletestudent() {
    int roll;
    int found = 0;

    if(count == 0) {
        printf("\nNo students available to delete!\n");
        return;
    }

    printf("\nEnter roll number to delete: ");
    scanf("%d", &roll);

    for(int i = 0; i < count; i++) {
        if(students[i].roll == roll) {
            for(int j = i; j < count - 1; j++) {
                students[j] = students[j + 1];
            }

            count--;
            found = 1;

            printf("\nStudent deleted successfully!\n");
            break;
        }
    }

    if(found == 0) {
        printf("\nStudent not found!\n");
    }
}

void viewall() {
    if(count == 0) {
        printf("\nNo students available!\n");
        return;
    }

    for(int i = 0; i < count; i++) {
        printf("\nStudent %d", i + 1);
        printf("\nName : %s", students[i].name);
        printf("\nRoll No. : %d", students[i].roll);
        printf("\nMail ID : %s\n", students[i].emailid);
    }
}

void viewstudent() {
    int roll;
    int found = 0;

    if(count == 0) {
        printf("\nNo students available!\n");
        return;
    }

    printf("\nEnter roll number to view: ");
    scanf("%d", &roll);

    for(int i = 0; i < count; i++) {
        if(students[i].roll == roll) {
            printf("\nStudent Found!");
            printf("\nName : %s", students[i].name);
            printf("\nRoll No. : %d", students[i].roll);
            printf("\nMail ID : %s\n", students[i].emailid);

            found = 1;
            break;
        }
    }

    if(found == 0) {
        printf("\nStudent not found!\n");
    }
}