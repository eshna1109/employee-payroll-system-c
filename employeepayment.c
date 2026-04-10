#include <stdio.h>
#include <stdlib.h>
#include <string.h>


struct Employee {
    int id;
    char name[50];
    float salary;
    struct Employee* next;
};

struct Employee* head = NULL;


struct Employee* createEmployee() {
    struct Employee* newNode = (struct Employee*)malloc(sizeof(struct Employee));

    printf("Enter Employee ID: ");
    scanf("%d", &newNode->id);

    printf("Enter Name: ");
    scanf("%s", newNode->name);

    printf("Enter Salary: ");
    scanf("%f", &newNode->salary);

    newNode->next = NULL;
    return newNode;
}


void addEmployee() {
    struct Employee* newNode = createEmployee();

    if (head == NULL) {
        head = newNode;
    } else {
        struct Employee* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    printf("Employee Added Successfully!\n");
}


void displayEmployees() {
    if (head == NULL) {
        printf("No records found!\n");
        return;
    }

    struct Employee* temp = head;
    printf("\nEmployee Records:\n");

    while (temp != NULL) {
        printf("ID: %d | Name: %s | Salary: %.2f\n",
               temp->id, temp->name, temp->salary);
        temp = temp->next;
    }
}


void searchEmployee() {
    int id;
    printf("Enter ID to search: ");
    scanf("%d", &id);

    struct Employee* temp = head;

    while (temp != NULL) {
        if (temp->id == id) {
            printf("Found: %s | Salary: %.2f\n",
                   temp->name, temp->salary);
            return;
        }
        temp = temp->next;
    }

    printf("Employee not found!\n");
}


void deleteEmployee() {
    int id;
    printf("Enter ID to delete: ");
    scanf("%d", &id);

    struct Employee *temp = head, *prev = NULL;

    while (temp != NULL && temp->id != id) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Employee not found!\n");
        return;
    }

    if (prev == NULL) {
        head = temp->next;
    } else {
        prev->next = temp->next;
    }

    free(temp);
    printf("Employee deleted successfully!\n");
}


void updateSalary() {
    int id;
    printf("Enter ID to update salary: ");
    scanf("%d", &id);

    struct Employee* temp = head;

    while (temp != NULL) {
        if (temp->id == id) {
            printf("Enter new salary: ");
            scanf("%f", &temp->salary);
            printf("Salary updated!\n");
            return;
        }
        temp = temp->next;
    }

    printf("Employee not found!\n");
}


int main() {
    int choice;

    while (1) {
        printf("\n--- Employee Payroll System ---\n");
        printf("1. Add Employee\n");
        printf("2. Display Employees\n");
        printf("3. Search Employee\n");
        printf("4. Delete Employee\n");
        printf("5. Update Salary\n");
        printf("6. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addEmployee(); break;
            case 2: displayEmployees(); break;
            case 3: searchEmployee(); break;
            case 4: deleteEmployee(); break;
            case 5: updateSalary(); break;
            case 6: exit(0);
            default: printf("Invalid choice!\n");
        }
    }

    return 0;
}
