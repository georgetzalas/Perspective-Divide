#include <array>
#include "mmath.hpp"
#include "renderer.hpp"
#include "types.hpp"

int main()
{
    std::array<Color, WIDTH*HEIGHT> buffer; 

    std::array<Vector3<float>, 8> points = 
    {
        Vector3<float>( 0.5f, -0.5f, -2.0f),
        Vector3<float>(-0.5f, -0.5f, -2.0f),
        Vector3<float>( 0.5f,  0.5f, -2.0f),
        Vector3<float>(-0.5f,  0.5f, -2.0f),

        Vector3<float>( 0.5f, -0.5f, -4.0f),
        Vector3<float>(-0.5f, -0.5f, -4.0f),
        Vector3<float>( 0.5f,  0.5f, -4.0f),
        Vector3<float>(-0.5f,  0.5f, -4.0f)
    };

    Renderer renderer(buffer);
    renderer.ClearBuffer((Color){.r = 0, .g = 0, .b = 0});
    for(int i=0; i<points.size(); i++)
    {
        Vector3<float> point = points[i];
        renderer.DrawPoint(point, (Color){.r = 255, .g = 0, .b = 0});
    }
    renderer.RenderToImage("image.ppm");

    Vector2<float> v2;

    return 0;
}