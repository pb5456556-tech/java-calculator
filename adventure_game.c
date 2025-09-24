#include <stdio.h>
#include <string.h>

// Function to remove newline from user input
void removeNewline(char *str) {
    size_t len = strlen(str);
    if (len > 0 && str[len-1] == '\n') {
        str[len-1] = '\0';
    }
}

int main() {
    char choice[20];

    printf("Welcome to the Adventure Game!\n");
    printf("You find yourself at a fork in the road.\n");
    printf("Do you go left or right? (left/right): ");
    fgets(choice, sizeof(choice), stdin);
    removeNewline(choice);

    if (strcmp(choice, "left") == 0) {
        printf("You encounter a friendly dragon. It offers you treasure!\n");
        printf("Do you accept? (yes/no): ");
        fgets(choice, sizeof(choice), stdin);
        removeNewline(choice);

        if (strcmp(choice, "yes") == 0) {
            printf("The dragon rewards you with gold. You win!\n");
        } else {
            printf("You politely decline and leave safely. You survive!\n");
        }
    } else if (strcmp(choice, "right") == 0) {
        printf("You walk into a dark forest.\n");
        printf("A wolf appears! Do you fight or run? (fight/run): ");
        fgets(choice, sizeof(choice), stdin);
        removeNewline(choice);

        if (strcmp(choice, "fight") == 0) {
            printf("You bravely fight the wolf but get injured. Game Over.\n");
        } else {
            printf("You run away safely and live to fight another day.\n");
        }
    } else {
        printf("You stand still, unsure what to do... A storm comes. Game Over.\n");
    }

    return 0;
}
