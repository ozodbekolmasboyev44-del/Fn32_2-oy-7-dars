#include <stdio.h>

typedef struct {
    char name[50];
    int age;
    int scores[3];
} Player;

int calculateTotal(Player p) {
    int total = 0;
    for (int i = 0; i < 3; i++) {
        total += p.scores[i];
    }
    return total;
}

int main() {

    Player player;

    printf("O'yinchi ismi: ");
    scanf(" %49[^\n]", player.name);

    printf("Yoshi: ");
    scanf("%d", &player.age);

    for (int i = 0; i < 3; i++) {
        printf("%d-o'yindagi natija: ", i + 1);
        scanf("%d", &player.scores[i]);
    }

    int total = calculateTotal(player);

    printf("\n--- O'yinchi ma'lumotlari ---\n");
    printf("Ismi: %s\n", player.name);
    printf("Yoshi: %d\n", player.age);
    printf("Natijalar: ");
    for (int i = 0; i < 3; i++) {
        printf("%d ", player.scores[i]);
    }
    printf("\nJami ball: %d\n", total);

    return 0;
}