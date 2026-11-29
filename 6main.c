#include <stdio.h>

struct Product {
    char name[50];
    float price;
    int quantity;
};

int main() {

    struct Product products[3] = {
        {"Olma", 12000.50, 10},
        {"Non", 5000, 25},
        {"Sut", 11000, 8}
    };

    printf("--- Mahsulotlar ro'yxati ---\n");
    for (int i = 0; i < 3; i++) {
        printf("%d) Nomi: %s, Narxi: %.2f, Soni: %d\n",
               i + 1,
               products[i].name,
               products[i].price,
               products[i].quantity);
    }

    return 0;
}