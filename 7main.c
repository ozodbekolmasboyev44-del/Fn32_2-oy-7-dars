#include <stdio.h>

struct Student {
    char name[50];
    int age;
    float score;
};

int main() {

    struct Student students[3];

    for (int i = 0; i < 3; i++) {
        printf("\n%d-o'quvchi ma'lumotlari:\n", i + 1);

        printf("Ismi: ");
        scanf(" %49[^\n]", students[i].name);

        printf("Yoshi: ");
        scanf("%d", &students[i].age);

        printf("Bali: ");
        scanf("%f", &students[i].score);
    }

    printf("\n--- Sinf o'quvchilari ---\n");
    for (int i = 0; i < 3; i++) {
        printf("%d) Ismi: %s, Yoshi: %d, Bali: %.1f\n",
               i + 1,
               students[i].name,
               students[i].age,
               students[i].score);
    }

    return 0;
}