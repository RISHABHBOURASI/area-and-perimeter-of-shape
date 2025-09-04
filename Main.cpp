#include <iostream>
#include "Circle.h"
#include "Rectangle.h"
using namespace std;

int main() {
    int choice;
    cout << "Select shape:\n1. Circle\n2. Rectangle\nChoice: ";
    cin >> choice;

    if(choice == 1){
        double r; cout << "Enter radius: "; cin >> r;
        Circle c(r);
        cout << "Area: " << c.area() << "\nPerimeter: " << c.perimeter() << endl;
    }
    else if(choice == 2){
        double l,w; cout << "Enter length and width: "; cin >> l >> w;
        Rectangle r(l,w);
        cout << "Area: " << r.area() << "\nPerimeter: " << r.perimeter() << endl;
    }
    else cout << "Invalid choice!" << endl;

    return 0;
}
