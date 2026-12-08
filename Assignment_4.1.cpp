#include <iostream>
using namespace std;
class Calculator 
{
public:
    int add(int a, int b) 
    {
        return a + b;
    }

    float add(float a, float b) 
    {
        return a + b;
    }

    int add(int a, int b, int c) 
    {
        return a + b + c;
    }
};

class Distance 
{
private:
    int meters;
    int centimeters;

public:
    void getDistance() 
    {
        cout << "Enter meters: ";
        cin >> meters;

        cout << "Enter centimeters: ";
        cin >> centimeters;
    }

    Distance operator+(Distance d) 
    {
        Distance temp;

        temp.meters = meters + d.meters;
        temp.centimeters = centimeters + d.centimeters;

        
        temp.meters += temp.centimeters / 100;
        temp.centimeters = temp.centimeters % 100;

        return temp;
    }

    void display() 
    {
        cout << meters << " meters and "
             << centimeters << " centimeters" << endl;
    }
};

int main() 
{
    
    Calculator c;

    cout << "--- Function Overloading ---" << endl;

    cout << "Addition of two integers: "
         << c.add(10, 20) << endl;

    cout << "Addition of two float numbers: "
         << c.add(10.5f, 20.5f) << endl;

    cout << "Addition of three integers: "
         << c.add(10, 20, 30) << endl;

    
    cout << "\n--- Operator Overloading ---" << endl;

    Distance d1, d2, d3;

    cout << "Enter first distance:" << endl;
    d1.getDistance();

    cout << "\nEnter second distance:" << endl;
    d2.getDistance();

    d3 = d1 + d2;

    cout << "\nTotal Distance: ";
    d3.display();

    return 0;
}