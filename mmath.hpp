#pragma once

#include <cmath>

template<typename T>
class Vector2
{
public:
    explicit Vector2(T x, T y)
        :x(x), y(y)
    {
    }

    Vector2() = default;

    ~Vector2(){}
    
    float length() const
    {
        return sqrt(x * x + y * y);
    }

    Vector2 normalize() const
    {
        float len = length();
        if(len > 0)
        {
            float inverseLen = 1.0f / len;
            return Vector2(x * inverseLen, y * inverseLen);
        }
    }

    float cross(const Vector2& other) const
    {
        return x * other.y - y * other.x;
    }

    Vector2 operator+(const Vector2& other) const
    {
        return Vector2(x + other.x, y + other.y);
    }

    Vector2 operator+(const T& other) const
    {
        return Vector2(x + other, y + other);
    }

    Vector2 operator-(const Vector2& other) const
    {
        return Vector2(x - other.x, y - other.y);
    }

    Vector2 operator-(const T& other) const
    {
        return Vector2(x - other, y - other);
    }

    Vector2 operator*(const Vector2& other) const
    {
        return Vector2(x * other.x, y * other.y);
    }

    Vector2 operator*(const T& other) const
    {
        return Vector2(x * other, y * other);
    }

    Vector2 operator/(const Vector2& other) const
    {
        return Vector2(x / other.x, y / other.y);
    }

    Vector2 operator/(const T& other) const
    {
        return Vector2(x / other, y / other);
    }

public:
    T x, y;
};

template<typename T>
class Vector3
{
public:
    explicit Vector3(T x, T y, T z)
        :x(x), y(y), z(z)
    {
    }

    Vector3() = default;

    ~Vector3(){}

    float length() const
    {
        return sqrt(x * x + y * y, z * z);
    }

    Vector3 normalize() const
    {
        float len = length();
        if(len > 0)
        {
            float inverseLen = 1.0f / len;
            return Vector3(x * inverseLen, y * inverseLen, z * inverseLen);
        }
    }

    Vector3 cross(const Vector3& other) const
    {
        return Vector3(y * other.z - z * other.y, z * other.x - x * other.z, x * other.y - y * other.x);
    }

    Vector3 operator+(const Vector3& other) const
    {
        return Vector3(x + other.x, y + other.y, z + other.z);
    }

    Vector3 operator+(const T& other) const
    {
        return Vector3(x + other, y + other, z + other);
    }

    Vector3 operator-(const Vector3& other) const
    {
        return Vector3(x - other.x, y - other.y, z - other.z);
    }

    Vector3 operator-(const T& other) const
    {
        return Vector3(x - other, y - other, z - other);
    }

    Vector3 operator*(const Vector3& other) const
    {
        return Vector3(x * other.x, y * other.y, z * other.z);
    }

    Vector3 operator*(const T& other) const
    {
        return Vector3(x * other, y * other, z * other);
    }

    Vector3 operator/(const Vector3& other) const
    {
        return Vector3(x / other.x, y / other.y, z / other.z);
    }

    Vector3 operator/(const T& other) const
    {
        return Vector3(x / other, y / other, z / other);
    }

public:
    T x, y, z;
};
