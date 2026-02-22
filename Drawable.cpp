#include "Drawable.h"
#include <iostream>
using namespace std;
 
Drawable::~Drawable() = default;

void Drawable::draw() {
	 cout << "Drawing Your Drawable" << endl;
}
