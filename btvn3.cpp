#include <stdio.h>
int reverseNumber(int number) {
    int reversed = 0;
    int sign = 1;
    if (number < 0) {
        sign = -1;
        number = -number;
    }
    while (number != 0) {
        reversed = reversed * 10 + number % 10;
        number /= 10;
    }
    return reversed * sign;
}
int main() {
    int num;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &num);
    printf("So dao nguoc cua %d la: %d.", num, reverseNumber(num));
    return 0;
}
