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