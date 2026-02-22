#include "Triangle.h"
#include <iostream>
using namespace std;



double m_base;
double m_height;


Triangle::Triangle(double base, double height) {
	m_base = base;
	m_height = height;
}

double Triangle::area() {

	return 0.5 * m_base * m_height;
}

void Triangle::draw() {
    cout << "Drawing Triangle\n";

    for (int i = 1; i <= m_height; i++) {

        // spaces
        for (int s = 1; s <= m_height - i; s++) {
            cout << " ";
        }

        // stars
        for (int j = 1; j <= (2 * i - 1); j++) {
            cout << "*";
        }

        cout << endl;
    }
}
