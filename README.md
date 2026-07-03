# C++17 Inheritance and Polymorphism Examples

This ZIP contains independently compilable C++17 examples ordered for tutorial use.

## Files

1. `01_basic_inheritance.cpp` - Basic base and derived class relationship.
2. `02_access_control_private_protected.cpp` - Public, protected and private access control.
3. `03_constructor_destructor_order.cpp` - Constructor and destructor order.
4. `04_hiding_vs_overriding.cpp` - Difference between function hiding and virtual overriding.
5. `05_runtime_polymorphism_shapes.cpp` - Runtime polymorphism using `virtual` and `override`.
6. `06_abstract_base_class_sensor.cpp` - Abstract base class and pure virtual functions.
7. `07_virtual_destructor.cpp` - Correct cleanup through a base-class pointer.
8. `08_object_slicing.cpp` - Object slicing and why references preserve polymorphism.
9. `09_composition_vs_inheritance.cpp` - Choosing inheritance for is-a and composition for has-a.
10. `10_payment_polymorphism.cpp` - Practical business-style polymorphism example.
11. `11_embedded_driver_interface.cpp` - Embedded-style driver interface using polymorphism.

## Build one example

```bash
g++ -std=c++17 -Wall -Wextra -pedantic 01_basic_inheritance.cpp -o 01_basic_inheritance
./01_basic_inheritance
```

## Build all examples manually

```bash
for file in *.cpp; do
    exe="${file%.cpp}"
    g++ -std=c++17 -Wall -Wextra -pedantic "$file" -o "$exe"
done
```

## Clean generated executables

```bash
find . -maxdepth 1 -type f -executable ! -name "*.sh" -delete
```
