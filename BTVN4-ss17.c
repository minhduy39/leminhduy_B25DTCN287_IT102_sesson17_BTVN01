#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char n;
    int i, j = 0;
    
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;
    printf("Nhap ky tu can xoa: ");
    scanf("%c", &n);
    
    for(i = 0; str[i] != '\0'; i++) {
        if(str[i] != n) {
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';
    printf("Chuoi sau khi xoa '%c': %s\n", n, str);
    
    return 0;
}
