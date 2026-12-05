#include <iostream>
#include <cmath>

class Point2d
{
    private:
        double x {0.0};
        double y {0.0};
    public:
        Point2d() = default;
        Point2d(double newX, double newY)
            : x{newX}, y{newY} {}
        constexpr double getX() const {return x; };
        constexpr double getY() const { return y; };
        double distanceTo (Point2d& newPoint) const { return std::sqrt((x-newPoint.getX())*(x-newPoint.getX()) + (y-newPoint.getY())*(y-newPoint.getY())); }
        void print() { std::cout << "Point2d(" << x << "," << y << ")" << std::endl; }
};

int main()
{
    Point2d first{};
    Point2d second{ 3.0, 4.0 };

    first.print();
    second.print();

    std::cout << "Distance between two points: " << first.distanceTo(second) << '\n';

    return 0;
}
