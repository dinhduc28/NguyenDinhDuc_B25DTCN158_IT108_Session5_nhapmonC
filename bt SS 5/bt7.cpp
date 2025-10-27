#include <stdio.h>

int main() {
    char ch;

    printf("Nhap mot ky tu: ");
    scanf("%c", &ch);

    if (ch >= 'a' && ch <= 'z') {
        
        ch = ch - 32;
        printf("Chu hoa tuong ung: %c\n", ch);
    } 
    else if (ch >= 'A' && ch <= 'Z') {
        
        ch = ch + 32; // ho?c: ch = tolower(ch);
        printf("Chu thuong tuong ung: %c\n", ch);
    } 
    else {
        printf("Khong phai chu cai.\n");
    }

    return 0;
}

