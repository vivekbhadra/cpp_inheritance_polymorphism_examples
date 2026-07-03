#include <iostream>
#include <memory>
#include <vector>

class Sensor
{
  public:
    virtual ~Sensor() = default;

    virtual const char* name() const = 0;
    virtual double read() const = 0;
};

class TemperatureSensor : public Sensor
{
  public:
    explicit TemperatureSensor(double temperatureCelsius)
        : temperatureCelsius_(temperatureCelsius)
    {
    }

    const char* name() const override
    {
        return "Temperature Sensor";
    }

    double read() const override
    {
        return temperatureCelsius_;
    }

  private:
    double temperatureCelsius_;
};

class PressureSensor : public Sensor
{
  public:
    explicit PressureSensor(double pressureKpa)
        : pressureKpa_(pressureKpa)
    {
    }

    const char* name() const override
    {
        return "Pressure Sensor";
    }

    double read() const override
    {
        return pressureKpa_;
    }

  private:
    double pressureKpa_;
};

void printSensorReading(const Sensor& sensor)
{
    std::cout << sensor.name() << ": " << sensor.read() << "\n";
}

int main()
{
    std::vector<std::unique_ptr<Sensor>> sensors;

    sensors.push_back(std::make_unique<TemperatureSensor>(23.5));
    sensors.push_back(std::make_unique<PressureSensor>(101.3));

    for (const auto& sensor : sensors)
    {
        printSensorReading(*sensor);
    }

    return 0;
}
