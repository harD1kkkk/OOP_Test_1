#include "Ellipse.h"
#include <cmath>

const double PI = 3.14159265358979323846;

//  Конструктор за замовчуванням 
Ellipse::Ellipse() : x(0), y(0), a(1), b(1) {
    cout << "[Default ctor] Ellipse created.\n";
}

//  Конструктор з півосями 
Ellipse::Ellipse(double aVal, double bVal) : x(0), y(0) {
    setA(aVal);
    setB(bVal);
    cout << "[2-param ctor] Ellipse created.\n";
}

//  Конструктор з усіма параметрами 
Ellipse::Ellipse(double xVal, double yVal, double aVal, double bVal) {
    setX(xVal);
    setY(yVal);
    setA(aVal);
    setB(bVal);
    cout << "[4-param ctor] Ellipse created.\n";
}

//  Конструктор копіювання 
Ellipse::Ellipse(const Ellipse& other) {
    x = other.x;
    y = other.y;
    a = other.a;
    b = other.b;
    cout << "[Copy ctor] Copied Ellipse.\n";
}

//  Конструктор переміщення 
Ellipse::Ellipse(Ellipse&& other) noexcept {
    x = other.x;
    y = other.y;
    a = other.a;
    b = other.b;
    other.x = other.y = other.a = other.b = 0;
    cout << "[Move ctor] Moved Ellipse.\n";
}

//  Деструктор 
Ellipse::~Ellipse() {
    cout << "[Destructor] Ellipse destroyed.\n";
}

//  Сетери 
void Ellipse::setX(double val) { x = val; }
void Ellipse::setY(double val) { y = val; }
void Ellipse::setA(double val) {
    if (val > 0) a = val;
    else {
        cout << "Invalid value for a. Setting default (1).\n";
        a = 1;
    }
}
void Ellipse::setB(double val) {
    if (val > 0) b = val;
    else {
        cout << "Invalid value for b. Setting default (1).\n";
        b = 1;
    }
}

// Гетери
double Ellipse::getX() const { return x; }
double Ellipse::getY() const { return y; }
double Ellipse::getA() const { return a; }
double Ellipse::getB() const { return b; }

// Площа
double Ellipse::getArea() const {
    return PI * a * b;
}

//  Периметр 
double Ellipse::getPerimeter() const {
    return PI * (3 * (a + b) - sqrt((3 * a + b) * (a + 3 * b)));
}

//  Вивід 
void Ellipse::print() const {
    cout << "Ellipse(" << x << ", " << y << "), a=" << a << ", b=" << b
        << ", Area=" << getArea() << ", Perimeter=" << getPerimeter() << endl;
}
