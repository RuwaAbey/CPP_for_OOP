# Object-Oriented Programming in C++

## Overview

This repository contains my coursework, practical
exercises, and project implementations completed
while following the Object-Oriented Programming
in C++ specialization on Coursera.

The specialization introduces C++ programming
fundamentals and object-oriented software
development through the incremental implementation
of a cryptocurrency exchange simulator.

## Courses

| Course | Title | Implementation |
|--------|-------|----------------|
| 1 | Introduction to Object-Oriented Programming in C++ | [Course 1](Course_1/) |
| 2 | C++ Programming: Classes and Data | [Course 2](Course_2/) |
| 3 | Object-Oriented Programming in C++: Functions | [Course 3](Course_3/) |
| 4 | Working with Objects in C++ | [Course 4](Course_4/) |
| 5 | Use C++ to Build a Crypto Trading Platform: Final System | [Course 5](Course_5/) |

## Final Project

### Cryptocurrency Exchange Platform

The final project is maintained in a separate
Git repository and included here as a Git submodule.

[View Cryptocurrency Exchange Platform](https://github.com/RuwaAbey/cryptocurrency-exchange-platform)

The project implements a modular C++ cryptocurrency
exchange simulator with the following functionalities:

- CSV-based market data ingestion
- Order-book management
- Bid and ask order processing
- Price-priority order matching
- Partial order fulfillment
- Timestamp-based market simulation
- Virtual wallet management
- Currency transaction processing
- Exception handling and input validation

The standalone project is being extended with:

- CMake-based build configuration
- GoogleTest-based unit testing
- Directed functional verification
- Automated regression testing
- GitHub Actions continuous integration

## Technical Skills

- C++ programming
- Object-oriented programming
- Classes and objects
- Encapsulation
- Static and non-static member functions
- Operator overloading
- Standard Template Library (STL)
- Vectors and maps
- Sorting algorithms
- CSV parsing and file handling
- Exception handling
- Linux development
- Git and version control

## Repository Structure

    CPP_for_OOP/
    ├── Course_1/
    ├── Course_2/
    ├── Course_3/
    ├── Course_4/
    ├── Course_5/
    ├── cryptocurrency-exchange-platform/
    ├── .gitmodules
    └── README.md

## Cloning the Repository

Clone the repository together with its submodule:

    git clone --recurse-submodules https://github.com/RuwaAbey/CPP_for_OOP.git

If the repository has already been cloned:

    git submodule update --init --recursive

## Course Information

This repository accompanies the
[Object-Oriented Programming in C++ Specialization](https://www.coursera.org/specializations/object-oriented-programming-s12n)
offered through Coursera by the University of London.

## Acknowledgements

The initial cryptocurrency exchange implementation
was developed as part of the course exercises.

The standalone project documents my subsequent
improvements to software organization, functional
verification, and build automation.
