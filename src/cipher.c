#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void encrypt();

int main() {
  int num;
  char filename[256] = {0};
  char str[256];

  int flag = scanf("%d", &num);
  while (flag == 1) {
    if (num == -1) {
      break;
    } else if (num == 1) {
      if (scanf("%255s", filename) != 1) {
        printf("n/a\n");
        while (getchar() != '\n')
          ;
      } else {
        FILE *fp = fopen(filename, "r");
        if (fp == NULL) {
          printf("n/a\n");
        } else {
          int ch = fgetc(fp);
          if (ch == EOF) {
            fclose(fp);
            printf("n/a\n");
          } else {
            rewind(fp);
            while (fgets(str, sizeof(str), fp) != NULL) {
              printf("%s", str);
            }
            printf("\n");
            fclose(fp);
          }
        }
      }
    } else if (num == 2) {
      if (strlen(filename) == 0) {
        printf("n/a\n");
      } else {
        FILE *check_fp = fopen(filename, "r");
        if (check_fp == NULL) {
          printf("n/a\n");
        } else {
          fclose(check_fp);
          while (getchar() != '\n')
            ;
          if (fgets(str, sizeof(str), stdin) == NULL) {
            printf("n/a\n");
          } else {
            size_t len = strlen(str);
            if (len > 0 && str[len - 1] == '\n') {
              str[len - 1] = '\0';
            }
            FILE *fp = fopen(filename, "a");
            if (fp == NULL) {
              printf("n/a\n");
            } else {
              fputs(str, fp);
              fclose(fp);
              printf("\n");
            }
          }
        }
      }
    } else if (num == 3) {
      if (strlen(filename) == 0) {
        printf("n/a\n");
      } else {
        while (getchar() != '\n')
          ;
        encrypt();
      }
    } else {
      printf("n/a\n");
      break;
    }
    flag = scanf("%d", &num);
  }

  return 0;
}

void encrypt() {
  char *files[] = {"ai_modules/m1.c", "ai_modules/m2.c", "ai_modules/m1.h",
                   "ai_modules/m2.h"};
  int shift;
  scanf("%d", &shift);
  while (getchar() != '\n')
    ;
  for (int i = 0; i < 4; i++) {
    int len = strlen(files[i]);
    if (files[i][len - 1] == 'h') {
      FILE *file = fopen(files[i], "w");
      if (file != NULL) {
        fclose(file);
      }
    } else {
      FILE *file = fopen(files[i], "r+");
      if (file != NULL) {
        char ch;
        while ((ch = getc(file)) != EOF) {
          fseek(file, -1, SEEK_CUR);
          fputc((ch + shift), file);
          fseek(file, 0, SEEK_CUR);
        }
        fclose(file);
      }
    }
  }
}