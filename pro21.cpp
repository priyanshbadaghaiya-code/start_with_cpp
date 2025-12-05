#include <iostream>
using namespace std;

class Circle {
private:
    float radius;

public:
    // Constructor
    Circle(float r = 0) {
        radius = r;
    }

    // Overload == operator
    bool operator==(const Circle& c) {
        return radius == c.radius;
    }

    // Display radius
    void display() {
        cout << "Radius: " << radius << endl;
    }
};

int main() {
    Circle circle1(5.0);
    Circle circle2(5.0);
    Circle circle3(7.5);

    cout << "Circle 1: ";
    circle1.display();

    cout << "Circle 2: ";
    circle2.display();

    cout << "Circle 3: ";
    circle3.display();

    // Compare circles using overloaded ==
    if (circle1 == circle2)
        cout << "Circle 1 and Circle 2 are equal." << endl;
    else
        cout << "Circle 1 and Circle 2 are not equal." << endl;

    if (circle1 == circle3)
        cout << "Circle 1 and Circle 3 are equal." << endl;
    else
        cout << "Circle 1 and Circle 3 are not equal." << endl;

    return 0;
}