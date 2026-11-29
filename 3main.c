
#include <stdio.h>
struct Car {
    char brend[50];
    int year;
    float price;
};

int main() {
    
    struct Car car = {
       .brend = "Chevrolet",
       .year = 2025,
       .price = 24000000
    };
    
    printf("Brend: %s\n",car.brend);
    printf("Year: %d\n",car.year);
    printf("Narx: %.2f\n",car.price);
    
    return 0;
}