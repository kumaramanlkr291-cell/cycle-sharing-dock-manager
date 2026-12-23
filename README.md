# CYCLE SHARING DOCK MANAGER

## 1. Project Overview
Cycle Sharing Dock Manager is a C++ console-based application used to manage cycles at a sharing dock.

This project uses a class template `Dock<T>` and a dynamic array to store cycle objects. It follows the **LIFO (Last In, First Out)** principle, which means the last returned cycle will be the first cycle rented.

## 2. Features
- Set dock capacity.
- Return a cycle to the dock.
- Rent a cycle from the dock.
- Display all available cycles.
- Detect when the dock is full.
- Detect when the dock is empty.
- Handle errors using exception handling.
- Release memory automatically using a destructor.

## 3. Technologies Used
- Programming Language: C++
- Header Files: iostream, stdexcept
- Concepts Used:
  - Classes and Objects
  - Class Templates
  - Dynamic Memory Allocation
  - Stack (LIFO)
  - Exception Handling
  - Constructor and Destructor

## 4. Requirements
- C++ Compiler (GCC, MinGW, etc.)
- Visual Studio Code / Code::Blocks / Visual Studio
- Basic knowledge of C++ programming.

## 5. How to Compile and Run

**Step 1:** Save the source code as `main.cpp`.

**Step 2:** Open the terminal in the project folder.

**Step 3:** Compile the program:

```bash
g++ main.cpp -o cycle_dock
```

**Step 4:** Run the program:

```bash
./cycle_dock
```

For Windows:

```bash
cycle_dock.exe
```

## 6. Menu Options

1. Return Cycle – Add a cycle to the dock.
2. Rent Cycle – Remove the last returned cycle.
3. Display Dock – Show all cycles in the dock.
4. Exit – Close the program.

## 7. Exception Handling

The project uses two exceptions:

- **Overflow Error:** Occurs when a user tries to return a cycle to a full dock.
- **Underflow Error:** Occurs when a user tries to rent a cycle from an empty dock.

The errors are handled using try-catch blocks.

## 8. Memory Management

- Dynamic memory is allocated using `new[]`.
- The destructor uses `delete[]` to release allocated memory.
- This prevents memory from remaining allocated after the Dock object is destroyed.

## 9. Project Structure

Cycle-Sharing-Dock-Manager/

    |
    |-- main.cpp
    |-- README.txt

## 10. Conclusion

The Cycle Sharing Dock Manager project demonstrates the practical use of stack operations in C++. It helps manage cycles using Push and Pop operations.

This project also improves understanding of class templates, dynamic memory allocation, constructors, destructors, and exception handling.
