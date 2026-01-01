// main.cpp (Unchanged)
#include <iostream>
#include "Rendering.h"
#include "Rock.h"

void Render(float x) {
    std::cout << "Non-Template Function Called\n";
    std::cout << "Rendering a float: " << x << '\n';
}

int main() {
    Render(3.14);
    Render(Rock{});
}