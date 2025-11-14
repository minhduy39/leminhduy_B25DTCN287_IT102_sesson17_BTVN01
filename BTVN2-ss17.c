#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    char str[100];
    int choice;
    
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    printf("===========MENU=============\n");
    printf("1. Chuyen thanh chu hoa\n");
    printf("2. Chuyen thanh chu thuong\n");
    printf("Nhap lua chon cua ban: ");
    scanf("%d", &choice);
    int i;
    for(i = 0; str[i]; i++) {
        if(choice == 1) 
            str[i] = toupper(str[i]);
        else if(choice == 2) 
            str[i] = tolower(str[i]);
    }
    
    printf("Ket qua: %s\n", str);
    return 0;
}
