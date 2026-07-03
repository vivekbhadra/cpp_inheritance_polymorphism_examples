#include <iostream>
#include <string>
#include <utility>

class Vehicle
{
  public:
    explicit Vehicle(std::string registrationNumber)
        : registrationNumber_(std::move(registrationNumber))
    {
    }

    virtual ~Vehicle() = default;

    virtual void move() const
    {
        std::cout << "Vehicle " << registrationNumber_ << " is moving\n";
    }

  private:
    std::string registrationNumber_;
};

class Engine
{
  public:
    explicit Engine(int horsePower)
        : horsePower_(horsePower)
    {
    }

    void start() const
    {
        std::cout << "Engine started with " << horsePower_ << " HP\n";
    }

  private:
    int horsePower_;
};

class Car : public Vehicle
{
  public:
    Car(std::string registrationNumber, int horsePower)
        : Vehicle(std::move(registrationNumber)),
          engine_(horsePower)
    {
    }

    void startCar() const
    {
        engine_.start();
    }

    void move() const override
    {
        std::cout << "Car is driving on the road\n";
    }

  private:
    Engine engine_;
};

int main()
{
    Car car("AB12 CDE", 150);

    car.startCar();
    car.move();

    return 0;
}
