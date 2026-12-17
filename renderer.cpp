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

void Renderer::DrawPoint(Vector3<float> point, Color color)
{

}

void Renderer::RenderToImage(const std::string& path)
{

}