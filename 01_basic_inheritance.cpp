#include <iostream>
#include <string>

class Animal
{
  public:
    void setName(const std::string& name)
    {
        name_ = name;
    }

    std::string getName() const
    {
        return name_;
    }

    void eat() const
    {
        std::cout << name_ << " is eating\n";
    }

  private:
    std::string name_;
};

class Dog : public Animal
{
  public:
    void bark() const
    {
        std::cout << getName() << " says woof\n";
    }
};

int main()
{
    Dog dog;

    dog.setName("Buddy");
    dog.eat();
    dog.bark();

    return 0;
}
