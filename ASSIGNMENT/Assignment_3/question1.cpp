#include <iostream>
using namespace std;

class Cylinder
{
private:
    double radius;
    double height;
    double volume;
    static const double PI;

public:
    Cylinder() : radius(0.0), height(0.0), volume(0.0) {}
    Cylinder(double radius, double height) : radius(radius), height(height), volume(0.0) {}

    void setRadius(double radius)
    {
        this->radius = radius;
    }
    double getRadius()
    {
        return this->radius;
    }
    void setHeight(double height)
    {
        this->height = height;
    }
    double getHeight()
    {
        return this->height;
    }
    void calculateVolume()
    {
        this->volume = PI * radius * radius * height;
    }
    double getVolume()
    {
        return this->volume;
    }
};

const double Cylinder::PI = 3.14;

int main()
{
    Cylinder c1;
    c1.setRadius(3);
    c1.setHeight(5);
    c1.calculateVolume();
    cout << "Volume of Cylinder: " << c1.getVolume() << endl;
    return 0;
}