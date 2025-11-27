#include <stdlib.h>
#include <stdio.h>
#include <string.h>

int main() {

    system("chcp 1251");
    char str[1000];

    printf("Введите строку: ");
    fgets(str, 1000, stdin);

    int len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }

    int min = 1000;
    int co = 0;

    for (int i = 0; i <= strlen(str); i++) {
        if (str[i] != ' ' && str[i] != ',' && str[i] != '\0') {
            co++;
        }
        else {
            if (co > 0 && co < min) {
                min = co;
            }
            co = 0;
        }
    }

    int res = 1000;
    int start = -1;
    co = 0;

    for (int i = 0; i <= strlen(str); i++) {
        if (str[i] != ' ' && str[i] != ',' && str[i] != '\0') {
            if (start == -1) start = i;
            co++;
        }
        else {
            if (co > 0) {
                if (co > min && co < res) {
                    res = co;
                }
            }
            co = 0;
            start = -1;
        }
    }

    start = -1;
    co = 0;

    for (int i = 0; i <= strlen(str); i++) {
        if (str[i] != ' ' && str[i] != ',' && str[i] != '\0') {
            if (start == -1) start = i;
            co++;
        }
        else {
            if (co > 0 && co == res) {
                for (int j = start; j < i; j++) {
                    printf("%c", str[j]);
                }
                break;
            }
            co = 0;
            start = -1;
        }
    }

    return 0;
}