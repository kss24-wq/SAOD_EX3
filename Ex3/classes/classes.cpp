#include <iostream>
#include "Complex.h"
using namespace std;

int main()
{
    //Complex c;
    ////std::cout << "Re " << c.Re << "\tIm " << c.Im << std::endl;

    //c.Re = 3.5;
    //c.Im = 2.7;
    ////std::cout << "Re " << c.Re << "\tIm " << c.Im << std::endl;
    //std::cout << "c = " << c << std::endl;

    //Complex c1;
    //Complex c2(5);
    //Complex c3(1, 2);
    //Complex c4 = 3;

    ////std::cout << "c1 = " << c1 << std::endl;
    ////std::cout << "c2 = " << c2 << std::endl;
    ////std::cout << "c3 = " << c3 << std::endl;
    ////std::cout << "c4 = " << c4 << std::endl;

    //std::cout << c2 + c3 << std::endl;

    Complex a(4, 3);
    Complex b(2, 1);

    Complex sum = a + b;
    cout << "a + b = " << sum << endl;

    Complex diff = a - b;
    cout << "a - b = " << diff << endl;

    Complex mult = a * b;
    cout << "a * b = " << mult << endl;

    Complex div = a / b;
    cout << "a / b = " << div << endl << endl;

    cout << "Проверка взаимной обратности\n" << endl;


    Complex zero = a - a;
    cout << "a - a = " << zero << " (должно быть (0, 0))" << endl;

    Complex one = a / a;
    cout << "a / a = " << one << " (должно быть (1, 0))" << endl << endl;


    cout << "Проверка деления на ноль" << endl;
    Complex zero_complex(0, 0);
    Complex test3 = a / zero_complex;

    
    std::cout << "___Задание 7___" << std::endl;
    Complex v[4];
    cout << "v = ";
    for (int i = 0; i < 4; ++i) { std::cout << v[i] << " "; }
    std::cout << std::endl << std::endl;

    Complex w[4]{ 1, 2, Complex(2, 3) };
    std::cout << "w = ";
    for (int i = 0; i < 4; i++) { std::cout << w[i] << " ";}
    std::cout << endl;




    std::cout << "___Задание 8___" << std::endl;

    Complex* pc;

    pc = new Complex(1); 
    cout << "new Complex(1)   = " << *pc << endl;
    delete pc;

    pc = new Complex();
    cout << "new Complex()    = " << *pc << endl;
    delete pc;

    pc = new Complex(1, 2);
    cout << "new Complex(1,2) = " << *pc << endl;
    cout << "->Re = " << pc->Re << ", ->Im = " << pc->Im << endl;
    delete pc;

    cout << "\n=== Массивы ===" << endl;

    Complex* arr = new Complex[3];

    arr[0] = Complex(1, 2);
    arr[1] = Complex(3, 4);
    arr[2] = Complex(5, 6);

    for (int i = 0; i < 3; i++) { cout << "arr[" << i << "] = " << arr[i] << endl; }

    cout << "\narr[1].Re = " << arr[1].Re;
    cout << ", arr[1].Im = " << arr[1].Im << endl;

    delete[] arr;
    return 0;
}
