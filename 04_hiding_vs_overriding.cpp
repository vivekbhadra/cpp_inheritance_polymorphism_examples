#include <iostream>

class NonVirtualBase
{
  public:
    void identify() const
    {
        std::cout << "NonVirtualBase::identify()\n";
    }
};

class NonVirtualDerived : public NonVirtualBase
{
  public:
    void identify() const
    {
        std::cout << "NonVirtualDerived::identify()\n";
    }
};

class VirtualBase
{
  public:
    virtual ~VirtualBase() = default;

    virtual void identify() const
    {
        std::cout << "VirtualBase::identify()\n";
    }
};

class VirtualDerived : public VirtualBase
{
  public:
    void identify() const override
    {
        std::cout << "VirtualDerived::identify()\n";
    }
};

int main()
{
    NonVirtualDerived nonVirtualDerived;
    NonVirtualBase& nonVirtualBaseReference = nonVirtualDerived;

    std::cout << "Without virtual:\n";
    nonVirtualDerived.identify();
    nonVirtualBaseReference.identify();

    VirtualDerived virtualDerived;
    VirtualBase& virtualBaseReference = virtualDerived;

    std::cout << "\nWith virtual:\n";
    virtualDerived.identify();
    virtualBaseReference.identify();

    return 0;
}
