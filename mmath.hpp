#pragma once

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

    Vector2 operator+(const Vector2& other) const
    {
        return Vector2(x + other.x, y + other.y);
    }

    Vector2 operator-(const Vector2& other) const
    {
        return Vector2(x - other.x, y - other.y);
    }

    Vector2 operator*(const Vector2& other) const
    {
        return Vector2(x * other.x, y * other.y);
    }

    Vector2 operator/(const Vector2& other) const
    {
        return Vector2(x / other.x, y / other.y);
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

    Vector3 operator+(const Vector3& other) const
    {
        return Vector3(x + other.x, y + other.y, z + other.z);
    }

    Vector3 operator-(const Vector3& other) const
    {
        return Vector3(x - other.x, y - other.y, z - other.z);
    }

    Vector3 operator*(const Vector3& other) const
    {
        return Vector3(x * other.x, y * other.y, z * other.z);
    }

    Vector3 operator/(const Vector3& other) const
    {
        return Vector3(x / other.x, y / other.y, z / other.z);
    }

public:
    T x, y, z;
};