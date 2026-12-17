#include "renderer.hpp"


Renderer::Renderer(std::array<Color, WIDTH*HEIGHT>& buffer)
    :buffer(buffer)
{

}

Renderer::~Renderer()
{

}

void Renderer::ClearBuffer(Color color)
{
    for(int i=0; i<WIDTH*HEIGHT; i++)
    {
        buffer[i] = color;
    }
}

Vector2<float> Renderer::PerspectiveDivide(Vector3<float> point)
{
    Vector2<float> projectedPoint;
    projectedPoint.x = point.x / -point.z;
    projectedPoint.y = point.y / -point.z;

    return projectedPoint;
}

Vector2<int> Renderer::CanvasToScreen(Vector2<float> point)
{
    Vector2<float> normalizedPoint;
    normalizedPoint.x = (point.x + 1.0f) / 2.0f;
    normalizedPoint.y = (point.y + 1.0f) / 2.0f;

    Vector2<int> screenPoint;
    screenPoint.x = floor(normalizedPoint.x * WIDTH);
    screenPoint.y = floor((1 - normalizedPoint.y) * HEIGHT);
    
    return screenPoint;
}

void Renderer::DrawPoint(Vector3<float> point, Color color)
{
    Vector2<float> projectedPoint = PerspectiveDivide(point);
    Vector2<int>   screenPoint    = CanvasToScreen(projectedPoint);

    if((screenPoint.x < 0 || screenPoint.x >= WIDTH) || (screenPoint.y < 0 || screenPoint.y >= HEIGHT))
        return;

    int index = screenPoint.x + screenPoint.y * WIDTH;
    buffer[index] = color;
}

void Renderer::RenderToImage(const std::string& path)
{
    std::ofstream file(path);       
    if(!file) 
    {
        std::cerr << "Could not write to file " << path << std::endl;
        return;                    
    }

    file << "P3\n";
    file << WIDTH << " " << HEIGHT << "\n";
    file << "255\n"; 

    for(int i=0; i<WIDTH*HEIGHT; i++)
    {
        Color color = buffer[i];
        file << color.r << " " << color.g << " " << color.b << "\n";
    }

    file.close();
}