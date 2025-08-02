#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Passenger {
    int id;
    string name;
    string destination;
    float fare;
    Passenger* next;
};

Passenger* head = nullptr;
int passengerCount = 0;

// Create a new passenger
Passenger* createPassenger(string name, string destination, float fare) {
    Passenger* newPassenger = new Passenger;
    newPassenger->id = ++passengerCount;
    newPassenger->name = name;
    newPassenger->destination = destination;
    newPassenger->fare = fare;
    newPassenger->next = nullptr;
    return newPassenger;
}

// Add passenger to the list
void addPassenger(string name, string destination, float fare) {
    Passenger* newPassenger = createPassenger(name, destination, fare);
    if (head == nullptr) {
        head = newPassenger;
    } else {
        Passenger* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newPassenger;
    }
    cout << "Passenger added successfully.\n";
}

// Display all passengers
void displayPassengers() {
    if (head == nullptr) {
        cout << "No passengers found.\n";
        return;
    }
    Passenger* temp = head;
    float totalFare = 0;
    cout << "\n--- Passenger List ---\n";
    cout << left << setw(5) << "ID" << setw(20) << "Name" << setw(20) << "Destination" << setw(10) << "Fare" << endl;
    while (temp != nullptr) {
        cout << left << setw(5) << temp->id << setw(20) << temp->name << setw(20) << temp->destination << setw(10) << temp->fare << endl;
        totalFare += temp->fare;
        temp = temp->next;
    }
    cout << "-----------------------------\n";
    cout << "Total Fare Collected: ₹" << totalFare << endl;
}

// Search passenger by ID
void searchPassenger(int id) {
    Passenger* temp = head;
    while (temp != nullptr) {
        if (temp->id == id) {
            cout << "Passenger Found: " << temp->name << ", Destination: " << temp->destination << ", Fare: ₹" << temp->fare << endl;
            return;
        }
        temp = temp->next;
    }
    cout << "Passenger not found.\n";
}

// Main menu
int main() {
    int choice;
    string name, destination;
    float fare;
    int id;

    do {
        cout << "\n--- Fair Collection System ---\n";
        cout << "1. Add Passenger\n";
        cout << "2. Display All Passengers\n";
        cout << "3. Search Passenger by ID\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter passenger name: ";
                cin.ignore();
                getline(cin, name);
                cout << "Enter destination: ";
                getline(cin, destination);
                cout << "Enter fare: ₹";
                cin >> fare;
                addPassenger(name, destination, fare);
                break;
            case 2:
                displayPassengers();
                break;
            case 3:
                cout << "Enter Passenger ID to search: ";
                cin >> id;
                searchPassenger(id);
                break;
            case 0:
                cout << "Exiting application...\n";
                break;
            default:
                cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 0);

    return 0;
}
