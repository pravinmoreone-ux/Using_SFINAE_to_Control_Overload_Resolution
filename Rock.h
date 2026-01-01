// Rock.h
#include <iostream>
#include "Rendering.h"
#pragma once

struct Rock {
    void Render() {
        std::cout << "Rendering a Rock";
    }
};

template <>
struct is_renderable<Rock>
  : std::true_type {};