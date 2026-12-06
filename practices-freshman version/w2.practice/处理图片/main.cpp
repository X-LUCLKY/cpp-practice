//
// Created by X.Lucky on 2026/12/6.
//
#include <iostream>
#include "image.h"

int main()
{
    Image original("input1.jpg"); // load image file
    if(!original.is_valid())
    {
        std::cerr << "load image failed!\n";
        return -1;
    }
    original.print_info();  // show image info

    Image img_cold = original.cold(); // cold style
    img_cold.save_jpg("oop_cold.jpg");

    Image img_sepia = original.sepia();  // sepia style
    img_sepia.save_jpg("oop_sepia.jpg");

    Image img_rect = original.draw_square(50, 50, 100);  // draw a square
    img_rect.save_jpg("oop_square.jpg");

    std::cout << "OOP image processing done!\n";
    return 0;
}