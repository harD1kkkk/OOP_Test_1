#pragma once
#include <iostream>
using namespace std;

class Ellipse {
private:
    double x, y;   // координати центру
    double a, b;   // велика і мала піввісь

public:
    // Конструктори та деструктор
    Ellipse();                                     // за замовчуванням
    Ellipse(double aVal, double bVal);             // лише осі
    Ellipse(double xVal, double yVal, double aVal, double bVal); // усі параметри
    Ellipse(const Ellipse& other);                 // копіювання
    Ellipse(Ellipse&& other) noexcept;             // переміщення
    ~Ellipse();                                    // деструктор

    // Методи
    void setX(double val);
    void setY(double val);
    void setA(double val);
    void setB(double val);

    double getX() const;
    double getY() const;
    double getA() const;
    double getB() const;

    double getArea() const;
    double getPerimeter() const;

    void print() const;
};
