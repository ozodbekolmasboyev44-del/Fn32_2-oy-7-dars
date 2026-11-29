
#include <stdio.h>

struct Student {
    char name[50];
    int grades[5];
};

int main() {
    struct Student student;

    printf("O'quvchi ismini kiritins: ");
    scanf("%49s", student.name);

    printf("5 ta bahoni kiriting: ");
    for (int i = 0; i < 5; i++) {
        printf("%d-fan bahosi: ", i + 1);
    scanf("%d",&student.grades[i]);
    }

      printf("\n--- Ma'lumotlar ---\n");
      printf("Isim: %s\n",student.name);
      printf("Baho:");
    for (int i = 0; i < 5; i++){
        printf("%d ",student.grades[i]);
    }
    printf("\n");

    
    return 0;
}