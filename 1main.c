
#include <stdio.h>
struct Student {
    char name[50];
    int age;
    float grade;
};

int main() {
    
    struct Student student;
    
    student.name[0] = 'A';
    student.name[1] = 'l';
    student.name[2] = 'i';
    student.name[3] = '\0';
    
    student.age = 18;
    student.grade = 4.5;

    printf("Ism: %s\n",student.name);
    printf("Yosh: %d\n",student.age);
    printf("Baho: %.1f\n",student.grade);
    
    return 0;
}