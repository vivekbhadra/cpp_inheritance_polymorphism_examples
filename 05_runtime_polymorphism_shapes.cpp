#include <iostream>
#include <memory>
#include <vector>

class Shape
{
  public:
    virtual ~Shape() = default;

    virtual double area() const = 0;
    virtual void printName() const = 0;
};

class Circle : public Shape
{
  public:
    explicit Circle(double radius)
        : radius_(radius)
    {
    }

    double area() const override
    {
        return 3.14159 * radius_ * radius_;
    }

    void printName() const override
    {
        std::cout << "Circle\n";
    }

  private:
    double radius_;
};

class Rectangle : public Shape
{
  public:
    Rectangle(double width, double height)
        : width_(width),
          height_(height)
    {
    }

    double area() const override
    {
        return width_ * height_;
    }

    void printName() const override
    {
        std::cout << "Rectangle\n";
    }

  private:
    double width_;
    double height_;
};

int main()
{
    std::vector<std::unique_ptr<Shape>> shapes;

    shapes.push_back(std::make_unique<Circle>(5.0));
    shapes.push_back(std::make_unique<Rectangle>(4.0, 6.0));

    for (const auto& shape : shapes)
    {
        shape->printName();
        std::cout << "Area: " << shape->area() << "\n";
    }

    return 0;
}
