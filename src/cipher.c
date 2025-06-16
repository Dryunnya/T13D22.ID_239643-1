#include <stdio.h>

int main() {
    int num;
    printf("Введи 1 для продолжения работы\n");
    printf("Введи -1 если хочешь завершить действие\n");
    while (1) {
        if (scanf("%d", &num) != 1) {
            printf("n/a\n");
            break;
        }

        if (num == -1) {
            break;
        } else if (num == 1) {
            char file_name[256];
            if (scanf("%255s", file_name) != 1) {
                printf("n/a\n");
            } else {
                FILE *fp = fopen(file_name, "r");
                if (fp == NULL) {
                    printf("n/a\n");
                } else {
                    int ch = fgetc(fp);
                    if (ch == EOF) {
                        fclose(fp);
                        printf("n/a\n");
                    } else {
                        rewind(fp);
                        char buffer[256];
                        while (fgets(buffer, sizeof(buffer), fp) != NULL) {
                            printf("%s", buffer);
                        }
                        printf("\n");
                        fclose(fp);
                    }
                }
            }
        } else {
            printf("n/a\n");
            break;
        }
    }
    return 0;
}