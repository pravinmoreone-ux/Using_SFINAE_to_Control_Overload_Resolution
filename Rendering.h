// Rendering.h
#pragma once
#include <type_traits>
#include <iostream>

template <typename>
struct is_renderable : std::false_type {};

template <typename T>
constexpr bool is_renderable_v{
    is_renderable<T>::value};

template <typename T, std::enable_if_t<
  is_renderable<T>::value, int> = 0>
void Render(T Object) {
    std::cout << "Template Function Called\n";
    Object.Render();
}