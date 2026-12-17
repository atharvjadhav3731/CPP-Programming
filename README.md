# CPP-Programming

## Project Overview

A structured collection of C++ programming fundamentals, Object-Oriented Programming (OOP), and generic programming examples covering namespaces, enums, dynamic memory management (`new`/`delete`), classes and objects, constructors/destructors, inheritance, runtime polymorphism (`virtual`/vtable), pure virtual abstraction, encapsulation, friend functions, operator overloading, function overloading, and templates.

This repository is organized into topic-wise directories according to the Marvellous Infosystems GitHub portfolio guidelines, using meaningful PascalCase filenames and standardized source-header documentation.

## Features

- Topic-based modular organization across all 13 standard C++ curriculum directories
- Standardized source code documentation headers (file name, description, input, output, algorithm, time/space complexity, author)
- Coverage of core C++ internals: `this` pointer, static class members, constructor/destructor chaining, vtable/vptr memory overhead, RAII dynamic array cleanup, and generic templates
- Clean separation of compile-valid programs (59 files) and intentional compile-time constraint demonstrations (`*Error.cpp`, 6 files)

## Technologies Used

- **Language:** C++ (C++11 / C++14 compatible)
- **Compiler:** Clang (`clang++`) / GCC (`g++`)
- **Standard Libraries:** `<iostream>`, `<cstdlib>`
- **Build & Tooling:** Terminal / CLI, Git

## System Architecture

```text
Source File (*.cpp)
   │
   ▼  Preprocessing (#include, #pragma)
Preprocessor
   │
   ▼  Compilation (Syntax, Access Control, Template Instantiation)
C++ Compiler
   │
   ▼  Linking (libc++ / libstdc++)
Executable Binary
   │
   ▼  Execution (Stack, Heap & Vtable Dispatch)
Standard Output / Result
```

## Project Structure

```text
CPP-Programming/
├── 01-Basic-Programs/               # Hello world, procedural vs struct basics, enums, namespaces, static & dynamic arrays
├── 02-Classes-and-Objects/          # Class sizing, member access, static members/methods, heap objects, :: definitions
├── 03-Constructors-and-Destructors/ # Default, parameterized, copy constructors, OOP arithmetic, this pointer, RAII destructors
├── 04-Inheritance/                  # Single-level, multi-level, and multiple inheritance sizing and constructor/destructor order
├── 05-Polymorphism/                 # Upcasting/downcasting, static vs dynamic binding, virtual functions, vtable size & layout
├── 06-Abstraction/                  # Pure virtual functions, abstract class instantiation error, concrete overrides
├── 07-Encapsulation/                # Default private access, #pragma pack(1), public/private specifiers, friend functions, encapsulated Number class
├── 08-Operator-Overloading/         # Missing operator+ error demo and friend binary +/- operator overloading
├── 09-Function-Overloading/         # Compile-time polymorphism via overloaded Addition() for int, float, and double
├── 10-Templates/                    # Function templates, class templates, multi-type instances, out-of-line definitions, template errors
├── 11-Exception-Handling/           # Reserved for try/catch/throw exception handling programs
├── 12-STL/                          # Reserved for Standard Template Library containers, iterators, and algorithms
├── 13-File-Handling/                # Reserved for fstream file I/O programs
├── .gitignore
└── README.md
```

## Prerequisites

- A C++ compiler such as `clang++` or `g++`
- macOS, Linux, or Windows (MinGW / WSL) terminal environment

## Installation

1. Clone or open the repository locally:
   ```bash
   cd CPP-Programming
   ```
2. Verify your compiler installation:
   ```bash
   clang++ --version
   # or
   g++ --version
   ```

## Execution

Compile and run any program from the repository root:

```bash
clang++ -Wall -Wextra 01-Basic-Programs/HelloWorld.cpp -o HelloWorld
./HelloWorld
```

For OOP, inheritance, or template programs:

```bash
clang++ -Wall -Wextra 04-Inheritance/MultiLevelInheritanceDemo.cpp -o MultiLevelInheritanceDemo
./MultiLevelInheritanceDemo
```

## Sample Input and Output

### 1. `01-Basic-Programs/HelloWorld.cpp`

**Output:**
```text
Jay Ganesh...
```

### 2. `04-Inheritance/MultiLevelInheritanceDemo.cpp`

**Output:**
```text
Inside Base constructor
Inside Derived constructor
Inside DerivedX constructor
Inside Base fun
Inside Base gun
Inside Derived sun
Inside DerivedX run
Inside DerivedX destructor
Inside Derived destructor
Inside Base destructor
```

### 3. `07-Encapsulation/FriendMemberFunctionDemo.cpp`

**Output:**
```text
Private i   : 10
Protected j : 20
Public k    : 30
```

### 4. `08-Operator-Overloading/BinaryPlusMinusOverloading.cpp`

**Output:**
```text
21
41
-1
-1
```

### 5. `09-Function-Overloading/AdditionFunctionOverloading.cpp`

**Output:**
```text
21
21.8
21.8
```

### 6. `10-Templates/OutOfLineClassTemplateMethods.cpp`

**Output:**
```text
21
```

## Technical Concepts Implemented

- **C++ Fundamentals:** `using namespace std`, explicit `std::` scope resolution, custom namespaces, `enum` constants, and `new[]`/`delete[]` heap arrays
- **Classes, Static Members & `this` Pointer:** Instance vs. class-wide `static` storage, `::` out-of-line member definitions, and implicit `this` pointer resolution
- **Object Lifecycle (RAII):** Default, parameterized, and copy constructors; deterministic LIFO destructor invocation on stack and heap objects
- **Inheritance Hierarchies:** Single-level, multi-level, and multiple inheritance memory layout and base-to-derived constructor / derived-to-base destructor ordering
- **Polymorphism & Virtual Dispatch:** Upcasting, static vs. dynamic binding, `virtual` functions, `vptr` memory overhead, and pure virtual abstract classes
- **Encapsulation & Friends:** Access specifiers (`public`, `private`, `protected`), default class privacy, and `friend` member functions
- **Overloading & Generic Programming:** Binary `+`/`-` operator overloading, function overloading, and function/class templates

## Testing

Full compilation and link checks were run across all 65 `.cpp` files using:

```bash
clang++ -Wall -Wextra <file>.cpp -o <output>
```

- **59 / 65** programs compile and link cleanly (`exit code 0`).
- **6 / 65** programs are intentional compile-time error demonstrations illustrating language constraints:
  - `06-Abstraction/AbstractClassInstantiationError.cpp` (cannot instantiate abstract class `Base` or un-overridden `Derived`)
  - `07-Encapsulation/DefaultPrivateAccessError.cpp` (cannot access default `private` class members from `main()`)
  - `07-Encapsulation/PrivateAccessSpecifierError.cpp` (cannot access `private` member `f` from `main()`)
  - `08-Operator-Overloading/OperatorOverloadingMissingError.cpp` (no `operator+` defined for `Demo`)
  - `10-Templates/TemplateMissingArgumentsError.cpp` (pre-C++17 template instantiation missing `<T>` arguments)
  - `10-Templates/TemplateOutOfLineSyntaxError.cpp` (out-of-line template method definition missing `<T>`)

## Challenges and Learnings

- **Recovered Broken & Incomplete Sources:** Replaced `MultiLevel.cpp` (fixed invalid self-inheritance `class DerivedX : public DerivedX` and constructor/destructor mismatches), `AccessSpecifier_Private.cpp` (fixed `int mai()` typo), `Encapsulation3.cpp` (restored missing `private` members inside `class Demo`), `PureVirtual.cpp` (restored `: public Base` inheritance), `PureVirtualX.cpp` (corrected `#pragma pack(1)` placement), `SingleLevel.cpp` (fixed `~Derived()` destructor message), `Multiple*.cpp` (fixed `BaseB::gun()` output), and `VirtualDemo6.cpp` (fixed conceptual address comments).
- **Fixed Linker Stub:** Completed `FriendDemo4.cpp` (`07-Encapsulation/FriendMemberFunctionDemo.cpp`) by linking `Hello::Display()` as a `friend` of `Demo` with `<iostream>`.
- **Excluded Non-C++ Files:** Removed C-only files (`Helper.c`, `Main.c` which referenced a missing `Marvellous.h`, and `typedefDemo.c`) so the repository remains strictly C++.
- **Integrated Unique Recovery Programs:** Added unique C++ programs from `recovery/cpp programming` covering `HelloWorld.cpp`, array/dynamic memory demos, out-of-line class methods, RAII `Number` class demos, function overloading (`09-Function-Overloading`), and templates (`10-Templates`).

## Limitations

- Folders `11-Exception-Handling`, `12-STL`, and `13-File-Handling` are currently placeholder directories (`.gitkeep`) awaiting future programs.
- `TemplateMissingArgumentsError.cpp` demonstrates a pre-C++17 error; compiling with `-std=c++17` or newer enables Class Template Argument Deduction (CTAD).

## Future Enhancements

- Add programs for `11-Exception-Handling`, `12-STL`, and `13-File-Handling`
- Add a `Makefile` or test script to automate building and running all compile-valid programs

## Author

- **Name:** Atharav Jadhav
- **GitHub:** `@atharvjadhav3731`

## Acknowledgements

- Guided by the Pre-Placement Activity (PPA) & Logic Building curriculum guidelines from Marvellous Infosystems.
