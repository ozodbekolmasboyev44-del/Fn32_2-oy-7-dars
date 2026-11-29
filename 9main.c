#include <stdio.h>

struct Rectangle {
    float width;
    float height;
};

float calculateArea(struct Rectangle rectangle) {
    return rectangle.width * rectangle.height;
}

int main() {

    struct Rectangle rectangle;

    printf("To'rtburchak eni: ");
    scanf("%f", &rectangle.width);

    printf("To'rtburchak bo'yi: ");
    scanf("%f", &rectangle.height);

    float area = calculateArea(rectangle);

    printf("Yuzasi: %.2f\n", area);

    return 0;
}