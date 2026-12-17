#include <iostream>
#include "mmath.hpp"

int main()
{
    Vector2<float> v1(1.0f, 1.0f);
    Vector2<float> v2(1.0f, 1.0f);
    Vector2<float> v3 = v1 + v2;
    
    std::cout << v3.x << " " << v3.y << std::endl;
    return 0;
}