#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *fp = fopen("/home/shailesh/Spoon-Knife/file1.txt", "r");
    if (fp == NULL) {
        perror("Failed to open file for reading");
        return EXIT_FAILURE;
    }

    char line[128];
    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);
    }

    fclose(fp);
    return EXIT_SUCCESS;
}