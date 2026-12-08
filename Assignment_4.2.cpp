#include <iostream>
using namespace std;
class Shape 
{
public:
    virtual void area() 
    {
        cout << "Area of a shape" << endl;
    }
};


class Circle : public Shape 
{
private:
    float radius;

public:
    void area() override 
    {
        cout << "Enter radius of circle: ";
        cin >> radius;

        cout << "Area of Circle = "
             << 3.14 * radius * radius << endl;
    }
};


class Square : public Shape 
{
private:
    float side;

public:
    void area() override 
    {
        cout << "Enter side of square: ";
        cin >> side;

        cout << "Area of Square = "
             << side * side << endl;
    }
};

int main() 
{
    Shape *ptr;

    Circle c;
    Square s;

    
    ptr = &c;
    cout << "--- Circle ---" << endl;
    ptr->area();

    
    ptr = &s;
    cout << "\n--- Square ---" << endl;
    ptr->area();

    return 0;
}