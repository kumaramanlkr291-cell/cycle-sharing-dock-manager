
#include <iostream>
#include <stdexcept>
using namespace std;

// Cycle class
class Cycle {
public:
    int cycleNumber;

    Cycle(int n = 0) {
        cycleNumber = n;
    }

    void display() {
        cout << "Cycle Number: " << cycleNumber << endl;
    }
};

// Dock class template
template <class T>
class Dock {
private:
    T* cycles;
    int capacity;
    int top;

public:
    // Constructor
    Dock(int size) {
        capacity = size;
        top = -1;
        cycles = new T[capacity];
    }

    // Return cycle (Push)
    void returnCycle(T cycle) {
        if (top == capacity - 1) {
            throw overflow_error("Dock is Full!");
        }

        cycles[++top] = cycle;
        cout << "Cycle returned successfully.\n";
    }

    // Rent cycle (Pop)
    T rentCycle() {
        if (top == -1) {
            throw underflow_error("Dock is Empty!");
        }

        return cycles[top--];
    }

    // Display dock contents
    void displayDock() {
        if (top == -1) {
            cout << "Dock is Empty.\n";
            return;
        }

        cout << "\nCycles in Dock:\n";
        for (int i = top; i >= 0; i--) {
            cycles[i].display();
        }
    }

    // Destructor
    ~Dock() {
        delete[] cycles;
        cout << "\nDock memory released successfully.\n";
    }
};

// Main function
int main() {
    int size, choice, number;

    cout << "Enter Dock Capacity: ";
    cin >> size;

    if (size <= 0) {
        cout << "Invalid dock capacity!\n";
        return 0;
    }

    Dock<Cycle> dock(size);

    do {
        cout << "\n===== CYCLE SHARING DOCK MANAGER =====\n";
        cout << "1. Return Cycle\n";
        cout << "2. Rent Cycle\n";
        cout << "3. Display Dock\n";
        cout << "4. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        try {
            switch (choice) {
            case 1:
                cout << "Enter Cycle Number: ";
                cin >> number;
                dock.returnCycle(Cycle(number));
                break;

            case 2: {
                Cycle c = dock.rentCycle();
                cout << "Rented Cycle: "
                     << c.cycleNumber << endl;
                break;
            }

            case 3:
                dock.displayDock();
                break;

            case 4:
                cout << "Exiting Program...\n";
                break;

            default:
                cout << "Invalid Choice!\n";
            }
        }
        catch (const exception& e) {
            cout << "Error: " << e.what() << endl;
        }

    } while (choice != 4);

    return 0;
}
