#include <iostream>
#include <cmath>
#include <iomanip>
#include <vector>
#include <string>

using std::cin, std::cout, std::vector, std::string;

class Shape {
public:
    virtual double area() const = 0;
    virtual double perimeter() const = 0;
    virtual ~Shape() {}
};

class Circle : public Shape {
    double radius;
public:
    Circle(double r) : radius(r) {}

    double area() const override {
        return M_PI * radius * radius;
    }

    double perimeter() const override {
        return 2 * M_PI * radius;
    }
};

class Rectangle : public Shape {
    double width, height;
public:
    Rectangle(double w, double h) : width(w), height(h) {}

    double area() const override {
        return width * height;
    }

    double perimeter() const override {
        return 2 * (width + height);
    }
};

class Triangle : public Shape {
    double a, b, c;
public:
    Triangle(double x, double y, double z) : a(x), b(y), c(z) {}

    double area() const override {
        double s = (a + b + c) / 2;
        return sqrt(s * (s - a) * (s - b) * (s - c));
    }

    double perimeter() const override {
        return a + b + c;
    }
};

int main() {
    int n;
    cin >> n;

    while (n--) {
        string type;
        cin >> type;

        Shape* shape = nullptr;

        if (type == "Circle") {
            double r;
            cin >> r;
            shape = new Circle(r);
        } else if (type == "Rectangle") {
            double w, h;
            cin >> w >> h;
            shape = new Rectangle(w, h);
        } else if (type == "Triangle") {
            double a, b, c;
            cin >> a >> b >> c;
            shape = new Triangle(a, b, c);
        }

        printf("%.2f %.2f\n", shape->area(), shape->perimeter());

        delete shape;
    }
    return 0;
}