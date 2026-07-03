#include <iostream>
#include <string>
#include <utility>

class Animal
{
  public:
    explicit Animal(std::string name)
        : name_(std::move(name))
    {
    }

    virtual ~Animal() = default;

    virtual void speak() const
    {
        std::cout << name_ << " makes a sound\n";
    }

  protected:
    std::string name_;
};

class Dog : public Animal
{
  public:
    explicit Dog(std::string name)
        : Animal(std::move(name))
    {
    }

    void speak() const override
    {
        std::cout << name_ << " barks\n";
    }
};

void speakByValue(Animal animal)
{
    animal.speak();
}

void speakByReference(const Animal& animal)
{
    animal.speak();
}

int main()
{
    Dog dog("Buddy");

    std::cout << "Passing by value:\n";
    speakByValue(dog);

    std::cout << "Passing by reference:\n";
    speakByReference(dog);

    return 0;
}
