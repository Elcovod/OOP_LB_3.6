#include <iostream>
#include <Windows.h>
#include "Hierarchy.h"

using namespace std;

int main() {
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

	B1 o1(11);
    cout << "B1 o1(11);" << endl;
    cout << "sizeof(B1) = " << sizeof(B1) << endl;
    cout << endl << "Ієрархія класу B1: " << endl;
    o1.show_B1();

    B2 o2(22);
    cout << "B2 o2(22);" << endl;
    cout << "sizeof(B2) = " << sizeof(B2) << endl;
    cout << endl << "Ієрархія класу B2: " << endl;
    o2.show_B2();

    B3 o3(33);
    cout << "B3 o3(33);" << endl;
    cout << "sizeof(B3) = " << sizeof(B3) << endl;
    cout << endl << "Ієрархія класу B3: " << endl;
    o3.show_B3();

    D1 o4(44, 100, 200, 300);
    cout << "D1 o4(44, 100, 200, 300);" << endl;
    cout << "sizeof(D1) = " << sizeof(D1) << endl;
    cout << endl << "Ієрархія класу D1: " << endl;
    o4.show_D1();

    D2 o5(55, 400, 500, 600, 700);
    cout << "D2 o5(55, 400, 500, 600, 700);" << endl;
    cout << "sizeof(D2) = " << sizeof(D2) << endl;
    cout << endl << "Ієрархія класу D2: " << endl;
    o5.show_D2();

    return 0;
}