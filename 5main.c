#include <stdio.h>

struct University {
    char name[100];
    char city[50];
};

struct Student {
    char name[50];
    int age;
    struct University university;
};

int main() {

    struct Student student = {
        .name = "Ali",
        .age = 20,
        .university = {
            .name = "Toshkent Axborot Texnologiyalari Universiteti",
            .city = "Toshkent"
        }
    };

    printf("Talaba ismi: %s\n", student.name);
    printf("Yoshi: %d\n", student.age);
    printf("Universitet: %s\n", student.university.name);
    printf("Shahar: %s\n", student.university.city);

    return 0;
}