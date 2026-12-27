# SOLID Refactoring Exercises in C++

20 small C++ programs from SIMULATION Software House & Academy. Every program compiles and runs, and every program breaks one SOLID principle. **Your job is to refactor it.**

| | Principle | Exercises |
|---|---|---|
| **S** | [Single Responsibility Principle](S_SingleResponsibility) | 4 |
| **O** | [Open Closed Principle](O_OpenClosed) | 4 |
| **L** | [Liskov Substitution Principle](L_LiskovSubstitution) | 4 |
| **I** | [Interface Segregation Principle](I_InterfaceSegregation) | 4 |
| **D** | [Dependency Inversion Principle](D_DependencyInversion) | 4 |

## How to work

1. Open an exercise, and read its `README.md`.
2. Run the program, and look at the output.
3. Refactor the code. You may add, rename, split, or delete files and classes.
4. Run it again, and check the rules in the `README.md`.

There are no solutions here. Try alone first, and then discuss your design with your group.

## How to run

You need a C++17 compiler. For one exercise:

```bash
cd S_SingleResponsibility/01_UserAccount
g++ -std=c++17 *.cpp -o app
./app
```

With CMake, or Visual Studio (Open a local folder), you can build all the exercises:

```bash
cmake -S . -B build
cmake --build build
```
