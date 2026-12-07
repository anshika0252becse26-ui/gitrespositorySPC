#include <stdio.h>

typedef struct {
    float real;
    float imag;
} Complex;

Complex addComplex(Complex c1, Complex c2) {
    Complex temp;
    temp.real = c1.real + c2.real;
    temp.imag = c1.imag + c2.imag;
    return temp;
}

int main() {
    Complex num1 = {3.5, 4.2}, num2 = {2.1, 1.8};
    Complex result = addComplex(num1, num2);

    printf("Complex 1 : %.1f + %.1fi\n", num1.real, num1.imag);
    printf("Complex 2 : %.1f + %.1fi\n", num2.real, num2.imag);
    printf("Sum       : %.1f + %.1fi\n", result.real, result.imag);
    return 0;
}
