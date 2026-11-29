#include <stdio.h>

struct Employee {
    char name[50];
    int age;
    float salary;
};

void printEmployee(struct Employee employee) {
    printf("\n--- Xodim ma'lumotlari ---\n");
    printf("Ismi: %s\n", employee.name);
    printf("Yoshi: %d\n", employee.age);
    printf("Oyligi: %.2f\n", employee.salary);
}

int main() {

    struct Employee employee;

    printf("Xodim ismi: ");
    scanf(" %49[^\n]", employee.name);

    printf("Yoshi: ");
    scanf("%d", &employee.age);

    printf("Oyligi: ");
    scanf("%f", &employee.salary);

    printEmployee(employee);

    return 0;
}