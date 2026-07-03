#include <iostream>
#include <memory>

class Device
{
  public:
    Device()
    {
        std::cout << "Device created\n";
    }

    virtual ~Device()
    {
        std::cout << "Device destroyed\n";
    }

    virtual void start() const = 0;
};

class Motor : public Device
{
  public:
    Motor()
    {
        std::cout << "Motor created\n";
    }

    ~Motor() override
    {
        std::cout << "Motor destroyed\n";
    }

    void start() const override
    {
        std::cout << "Motor started\n";
    }
};

int main()
{
    std::unique_ptr<Device> device = std::make_unique<Motor>();

    device->start();

    return 0;
}
