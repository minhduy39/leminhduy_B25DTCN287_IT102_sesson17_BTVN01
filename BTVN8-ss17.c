#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char password[100];
    int i;
    int chu_hoa = 0, chu_thuong = 0, chu_so = 0, ky_tu_dac_biet = 0;
    
    printf("Nhap mat khau: ");
    fgets(password, sizeof(password), stdin);
    password[strcspn(password, "\n")] = 0;
    
    if (strlen(password) < 8) {
        printf("Khong hop le\n");
        return 0;
    }
    
    for (i = 0; password[i] != '\0'; i++) {
        if (isupper(password[i])) {
            chu_hoa = 1;
        } else if (islower(password[i])) {
            chu_thuong = 1;
        } else if (isdigit(password[i])) {
            chu_so = 1;
        } else {
            ky_tu_dac_biet = 1;
        }
    }
    if (chu_hoa && chu_thuong && chu_so && ky_tu_dac_biet) {
        printf("Hop le\n");
    } else {
        printf("Khong hop le\n");
    }
    
    return 0;
}
