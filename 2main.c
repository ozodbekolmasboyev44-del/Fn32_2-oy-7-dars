
#include <stdio.h>
struct Phone {
    char brend[50];
    char model[50];
    float price;
};

int main() {
    
    struct Phone phone = {"Apple","Iphone 13", 450000};
    
    printf("Brend: %s\n",phone.brend);
    printf("Model: %s\n",phone.model);
    printf("Narxi: %.2f\n",phone.price);
    
    return 0;
}