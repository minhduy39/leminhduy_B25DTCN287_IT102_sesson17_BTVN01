#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[1000];
    char tu_dai_nhat[100];
    char tu_hien_tai[100];
    int do_dai_max = 0;
    int i = 0, j = 0;
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;
    
    while (str[i] != '\0') {
        j = 0;
        while (str[i] == ' ') {
            i++;
        }   
        while (str[i] != '\0' && str[i] != ' ') {
            tu_hien_tai[j] = str[i];
            i++;
            j++;
        }
        tu_hien_tai[j] = '\0';
        if (j > do_dai_max) {
            do_dai_max = j;
            strcpy(tu_dai_nhat, tu_hien_tai);
        }
    }
    if (do_dai_max > 0) {
        printf("Tu dai nhat: \"%s\"\n", tu_dai_nhat);
        printf("Do dai: %d\n", do_dai_max);
    } else {
        printf("Khong co tu nao trong chuoi!\n");
    }
    
    return 0;
}
