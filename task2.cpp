#include <iostream>
#define PI 3.1415
using namespace std;

class Circle {
private:
    int radius;

public:
    void setData(int r) { 
        radius = r;
    }

    double Area() {
        return PI * radius * radius; //we didnt use 'r' but used radius in area and circumference as thr variable r is bounded or used for setData() only but radius can be accessed by area and circumference
    }

    double circumference() {
        return 2 * PI * radius;
    }
};

int main() {
    Circle c;
    int a;

    cout << "Enter radius of circle: ";
    cin >> a;

    c.setData(a);

    cout << "Area = " << c.Area() << endl;
    cout << "Circumference = " << c.circumference() << endl;

    return 0;
}