#include<iostream>
using namespace std;

class Complex
{
    int real, imag;

public:

    Complex(int r, int i)
    {
        real = r;
        imag = i;
    }

    friend Complex operator+(Complex, Complex);
    friend Complex operator-(Complex, Complex);
    friend Complex operator*(Complex, Complex);

    void display()
    {
        cout << real << " + " << imag << "i" << endl;
    }
};

Complex operator+(Complex a, Complex b)
{
    return Complex(a.real + b.real,
                   a.imag + b.imag);
}

Complex operator-(Complex a, Complex b)
{
    return Complex(a.real - b.real,
                   a.imag - b.imag);
}

Complex operator*(Complex a, Complex b)
{
    return Complex(
        a.real*b.real - a.imag*b.imag,
        a.real*b.imag + a.imag*b.real
    );
}

int main()
{
    Complex c1(2,3);
    Complex c2(4,5);

    Complex c3 = c1 + c2;
    Complex c4 = c1 - c2;
    Complex c5 = c1 * c2;

    cout << "Addition: ";
    c3.display();

    cout << "Subtraction: ";
    c4.display();

    cout << "Multiplication: ";
    c5.display();

    return 0;
}