#pragma once
#include <iostream>

using namespace std;

//базові класи

class B1 {
	int b1;
public:
	B1(int x);
	~B1();
	void show_B1();
};

class B2 {
	int b2;
public:
	B2(int x);
	~B2();
	void show_B2();
};

class B3 {
	int b3;
public:
	B3(int x);
	~B3();
	void show_B3();
};

//похідні класи (нащадки)
class D1 : public B1, public B2, private B3 {
	int d1;
public:
	D1(int x, int y, int z, int i);
	~D1();
	void show_D1();
};

class D2 : public D1 {
	int d2;
public:
	D2(int x, int y, int z, int i, int j);
	~D2();
	void show_D2();
};