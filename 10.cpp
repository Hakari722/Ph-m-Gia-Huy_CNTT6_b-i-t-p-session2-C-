#include <iostream>
#include <cmath>

int main() {
	int a = 3, b = 2, c = 1; 
	float S = sqrt(a * a + b * b) / (c + 1) + (float)(a * b) / c - sqrt(abs(a - b) + c * c);
	printf("ket qua cua bieu thuc S = %.2f\n", S);
	
	return 0;
}
