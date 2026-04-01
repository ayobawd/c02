#include "Point.hpp"

#include <iostream>

static void printResult(const char* label, bool value) {
    std::cout << label << ": " << (value ? "inside" : "outside") << std::endl;
}

int main(void) {
    Point a(0.0f, 0.0f);
    Point b(10.0f, 0.0f);
    Point c(0.0f, 10.0f);

    Point inside(2.0f, 2.0f);
    Point outside(10.0f, 10.0f);
    Point onEdge(5.0f, 0.0f);
    Point onVertex(0.0f, 0.0f);

    printResult("inside", bsp(a, b, c, inside));
    printResult("outside", bsp(a, b, c, outside));
    printResult("onEdge", bsp(a, b, c, onEdge));
    printResult("onVertex", bsp(a, b, c, onVertex));

    return 0;
}
