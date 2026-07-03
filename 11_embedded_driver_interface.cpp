#include <cstdint>
#include <iostream>
#include <memory>
#include <string>
#include <vector>

class CommunicationDriver
{
  public:
    virtual ~CommunicationDriver() = default;

    virtual const char* name() const = 0;
    virtual bool initialise() = 0;
    virtual bool send(std::uint8_t value) = 0;
};

class UartDriver : public CommunicationDriver
{
  public:
    const char* name() const override
    {
        return "UART";
    }

    bool initialise() override
    {
        std::cout << "UART initialised\n";
        return true;
    }

    bool send(std::uint8_t value) override
    {
        std::cout << "UART sent byte: " << static_cast<int>(value) << "\n";
        return true;
    }
};

class CanDriver : public CommunicationDriver
{
  public:
    const char* name() const override
    {
        return "CAN";
    }

    bool initialise() override
    {
        std::cout << "CAN initialised\n";
        return true;
    }

    bool send(std::uint8_t value) override
    {
        std::cout << "CAN sent byte in frame payload: " << static_cast<int>(value) << "\n";
        return true;
    }
};

void transmitDiagnosticByte(CommunicationDriver& driver, std::uint8_t value)
{
    std::cout << "Using driver: " << driver.name() << "\n";

    if (!driver.initialise())
    {
        std::cout << "Initialisation failed\n";
        return;
    }

    if (!driver.send(value))
    {
        std::cout << "Transmission failed\n";
        return;
    }

    std::cout << "Transmission completed\n\n";
}

int main()
{
    std::vector<std::unique_ptr<CommunicationDriver>> drivers;

    drivers.push_back(std::make_unique<UartDriver>());
    drivers.push_back(std::make_unique<CanDriver>());

    for (const auto& driver : drivers)
    {
        transmitDiagnosticByte(*driver, 42U);
    }

    return 0;
}
