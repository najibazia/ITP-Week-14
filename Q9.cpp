#include <iostream>
using namespace std;
struct Complex {
    int real;
    int imag;
};
Complex readComplex() {
    Complex c;
    cout<<" real part: ";
    cin>>c.real;
    cout<<"imaginary part: ";
    cin>>c.imag;
    return c;
}
void writeComplex(Complex c) {
    cout<<c.real;
    if(c.imag>=0)
        cout<<" + "<<c.imag<<"i";
    else
        cout<<" - "<<-c.imag<<"i";
}
Complex addComplex(Complex a, Complex b) {
    Complex c;
    c.real = a.real + b.real;
    c.imag = a.imag + b.imag;
    return c;
}
Complex multiplyComplex(Complex a, Complex b) {
    Complex c;
    c.real = a.real*b.real - a.imag*b.imag;
    c.imag = a.real*b.imag + a.imag*b.real;
    return c;
}
int main() {
    Complex c1 = readComplex();
    Complex c2 = readComplex();
    Complex sum = addComplex(c1,c2);
    Complex prod = multiplyComplex(c1,c2);
    cout<<"Sum: ";
    writeComplex(sum);
    cout<<"Product: ";
    writeComplex(prod);
    return 0;
}

