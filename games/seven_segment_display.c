#include <stdio.h>
#include <string.h>
#include <ctype.h>
const char *segments[10][3] = {
    {" _ ", "| |", "|_|"}, // 0
    {"   ", "  |", "  |"}, // 1
    {" _ ", " _|", "|_ "}, // 2
    {" _ ", " _|", " _|"}, // 3
    {"   ", "|_|", "  |"}, // 4
    {" _ ", "|_ ", " _|"}, // 5
    {" _ ", "|_ ", "|_|"}, // 6
    {" _ ", "  |", "  |"}, // 7
    {" _ ", "|_|", "|_|"}, // 8
    {" _ ", "|_|", " _|"}  // 9
};

int main() {
    char input[50];
    
    printf("Enter a number: ");
    if (fgets(input, sizeof(input), stdin) == NULL) {
        return 1;
    }

    input[strcspn(input, "\n")] = '\0';

    for (int row = 0; row < 3; row++) {
        for (int i = 0; input[i] != '\0'; i++) {
            if (isdigit((unsigned char)input[i])) {
                int digit = input[i] - '0';
                printf("%s ", segments[digit][row]);
            }
        }
        printf("\n");
    }

    return 0;
}
