#pragma once

#include <string>
#include <array>
#include <fstream>
#include <cmath>
#include <iostream>
#include "mmath.hpp"
#include "types.hpp"

class Renderer
{
public:
    Renderer(std::array<Color, WIDTH*HEIGHT>& buffer);
    ~Renderer();

    void ClearBuffer(Color color);
    void DrawPoint(Vector3<float> point, Color color);
    void RenderToImage(const std::string& path);

private:
    Vector2<float> PerspectiveDivide(Vector3<float> point);
    Vector2<int> CanvasToScreen(Vector2<float> point);

private:
    std::array<Color, WIDTH*HEIGHT>& buffer;
};
