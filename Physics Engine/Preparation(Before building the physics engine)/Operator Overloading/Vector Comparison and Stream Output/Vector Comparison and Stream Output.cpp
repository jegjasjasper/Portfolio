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

    Vector2 operator*(float scalar) const
    {

        return Vector2(x * scalar, y * scalar);

    }


    bool operator==(const Vector2& other) const
    {
        return x == other.x && y == other.y;
    }

    bool operator!=(const Vector2& other) const
    {

        return !(*this == other);

    }





};



std::ostream& operator<<(std::ostream& stream, const Vector2& vector)
{

    stream << vector.x << ", " << vector.y;
  

    return stream;


}


int main(){

    Vector2 A(4.0f, 5.0f);
    Vector2 B(4.0f, 5.0f);

    Vector2 C = A + B;
    Vector2 D = A * 3.0f;

    std::cout << "C: " << C << '\n';
    std::cout << "D: " << D << '\n';


    if (A == B) {
        std::cout << "Vectors are equal\n";
    }

    if (A != D) {
        std::cout << "Vectors are different\n";
    }

    return 0;

}