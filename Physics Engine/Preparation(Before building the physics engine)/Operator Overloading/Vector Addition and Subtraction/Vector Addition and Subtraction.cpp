#include <iostream>

class Vector2 {
public:
    
    float x;
    float y;


    Vector2(float x, float y) : x(x), y(y) { };

    Vector2 operator+(const Vector2& other) const
    {

        return Vector2(x + other.x, y + other.y);

    }

    Vector2 operator-(const Vector2& other) const
    {

        return Vector2(x - other.x, y - other.y);

    }


};



int main(){

    Vector2 position(10.0f, 20.0f);
    Vector2 velocity(5.0f, 3.0f);

    Vector2 result1 = position + velocity;
    Vector2 result2 = position - velocity;

    std::cout << "Addition: (" << result1.x << ", " << result1.y << ")\n";
    std::cout << "Subtraction: (" << result2.x << ", " << result2.y << ")\n";



    return 0;

}