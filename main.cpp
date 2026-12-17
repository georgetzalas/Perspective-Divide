#include <array>
#include "mmath.hpp"
#include "renderer.hpp"
#include "types.hpp"


int main()
{
    std::array<Color, WIDTH*HEIGHT> buffer; 

    std::array<Vector3<float>, 8> points = 
    {
        Vector3<float>(1.0f, 1.0f, -2.0f),
        Vector3<float>(1.0f, 1.0f, -2.0f),
        Vector3<float>(1.0f, 1.0f, -2.0f),
        Vector3<float>(1.0f, 1.0f, -2.0f),

        Vector3<float>(1.0f, 1.0f, -4.0f),
        Vector3<float>(1.0f, 1.0f, -4.0f),
        Vector3<float>(1.0f, 1.0f, -4.0f),
        Vector3<float>(1.0f, 1.0f, -4.0f)
    };

    Renderer renderer(buffer);
    renderer.ClearBuffer((Color){.r = 255, .g = 0, .b = 0});
    renderer.RenderToImage("image.ppm");

    return 0;
}