#include "Hierarchy.h"

B1::B1(int x) : b1(x) {}
B1::~B1() {}
void B1::show_B1() {
	cout << "Клас B1: " << endl;
	cout << "show_B1()" << endl
		<< "B1::b1 = " << b1 << endl;
}


B2::B2(int x) : b2(x) {}
B2::~B2() {}
void B2::show_B2() {
	cout << "Клас B2: " << endl;
	cout << "show_B2()" << endl
		<< "B2::b2 = " << b2 << endl;
}

B3::B3(int x) : b3(x) {}
B3::~B3() {}
void B3::show_B3() {
	cout << "Клас B3: " << endl;
	cout << "show_B3()" << endl
		<< "B3::b3 = " << b3 << endl;
}


D1::D1(int x, int y, int z, int i) : B1(y), B2(z), B3(i) {
	d1 = x;
}
D1::~D1() {}
void D1::show_D1() {
	cout << "Клас D1: " << endl;
	show_B1();
	show_B2();
	show_B3(); //доступно всередині, бо успадковано (навіть private)
	cout << "show_D1()" << endl
		<< "D1::d1 = " << d1 << endl;
}

D2::D2(int x, int y, int z, int i, int j) : D1(y, z, i, j) {
	d2 = x;
}
D2::~D2() {}
void D2::show_D2() {
	cout << "Клас D2: " << endl;
	show_D1();
	cout << "show_D2()" << endl
		<< "D2::d2 = " << d2 << endl;
}