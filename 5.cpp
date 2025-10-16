#include <stdio.h>

int main() {
    int a = 10;      
    int b = 5;      
    float c = 3.5;  
    float tong_float = a + b + c;  
    int tong_int = a + b + (int)c;  
    printf("So thu nhat (int): %d\n", a);
    printf("So thu hai (int): %d\n", b);
    printf("So thu ba (float): %.2f\n", c);
    printf("Tong cua 3 so (float): %.2f\n", tong_float);
    printf("Tong phan nguyen cua 3 so (int): %d\n", tong_int);

    return 0;
}

