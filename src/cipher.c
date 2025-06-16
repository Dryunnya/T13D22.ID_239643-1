#include <stdio.h>
#include <string.h>

int main() {
    int num;
    char file_name[256] = {0}; 
    printf("Введи 1 для продолжения работы\n");
    printf("Введи -1 если хочешь завершить действие\n");
    printf("Введи 2 если дополнить файл\n");

    while (1) {
        if (scanf("%d", &num) != 1) {
            printf("n/a\n");
            break;
        }

        if (num == -1) {
            break;
        } else if (num == 1) {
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
                        while (fgets(buffer, 256, fp) != NULL) {
                            printf("%s", buffer);
                        }
                        printf("\n");
                        fclose(fp);
                    }
                }
            }
        } else if (num == 2) {
            if (strlen(file_name) == 0) {
                printf("n/a\n");
            }
            FILE *check_fp = fopen(file_name, "r");
            if (check_fp == NULL) {
                printf("n/a\n");
            } else {
                fclose(check_fp);
                char line[256];
                scanf(" "); 
                if (fgets(line, 256, stdin) == NULL) {
                    printf("n/a\n");
                } else {
                    size_t len = strlen(line);
                    if (len > 0 && line[len - 1] == '\n') {
                        line[len - 1] = '\0';
                    }
                    FILE *fp = fopen(file_name, "a");
                    if (fp == NULL) {
                        printf("n/a\n");
                    } else {
                        fputs(line, fp);
                        fclose(fp);
                        printf("\n");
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