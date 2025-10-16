#include <stdio.h>

int main() {
    // Khai bao va khoi tao gia tri ban dau
    int number = 12345;
    int result = 0; // bien luu so dao nguoc

    // Lap de tach tung chu so va ghep nguoc lai
    while (number != 0) {
        int digit = number % 10;        // Lay chu so cuoi cung
        result = result * 10 + digit;   // Them chu so vao ket qua
        number = number / 10;           // Bo chu so cuoi
    }

    // In ket qua ra man hinh
    printf("So dao nguoc la: %d\n", result);

    return 0;
}

