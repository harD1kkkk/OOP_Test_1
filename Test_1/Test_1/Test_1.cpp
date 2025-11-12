#include "Ellipse.h"

int main() {
    Ellipse e1;                              // дефолтний
    Ellipse e2(5, 3);                        // 2 параметри
    Ellipse e3(2, 4, 6, -2);                 // некоректна b
    Ellipse e4 = e2;                         // копіювання
    Ellipse e5 = Ellipse(10, 0, 8, 2);       // переміщення
    Ellipse e6(0, 0, 4, 4);                  // коло
    Ellipse e7(100, 50);                     // великі осі
    Ellipse e8(3, -1, 0, 5);                 // некоректна a

    e1.print();
    e2.print();
    e3.print();
    e4.print();
    e5.print();
    e6.print();
    e7.print();
    e8.print();

    return 0;
}
