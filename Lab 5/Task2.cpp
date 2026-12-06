
#include <iostream>
using namespace std;

// Area of circle
double area(double radius) {
    return 3.14159 * radius * radius;
}

// Area of rectangle
double area(double length, double width) {
    return length * width;
}

// Area of triangle
double area(double base, double height, int x) {
    return 0.5 * base * height;
}

int main() {

    cout << "Area of Circle: " << area(3) << endl;

    cout << "Area of Rectangle: " << area(4, 5) << endl;

    cout << "Area of Triangle: " << area(4, 6, 1) << endl;

    return 0;
}

