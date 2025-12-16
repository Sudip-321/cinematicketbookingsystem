#include <iostream> // 
using namespace std; // 

int main() { // 
    // 10 seats: 0 = available, 1 = booked
    int seats[10] = {0}; // 
    int choice; // 

    do { // 
        cout << "\n===== CINEMA SEAT BOOKING =====\n"; // 
        cout << "1. View Seats\n"; // 
        cout << "2. Book Seat\n"; // 
        cout << "3. Search Seat\n"; // 
        cout << "4. Exit\n"; // 
        cout << "Enter your choice: "; // 
        cin >> choice; // 

        // 1. View seats
        if (choice == 1) { // 
            cout << "\nSeat Status (0= free, 1= booked):\n"; // 
            for (int i = 0; i < 10; i++) { // 
                cout << "Seat " << i << ": " << seats[i] << endl; // 
            }
        }
        // 2. Book a seat
        else if (choice == 2) { // 
            int s; // 
            cout << "\nEnter seat number (0-9): "; // 
            cin >> s; // 
            
            if (s >= 0 && s < 10) { // 
                if (seats[s] == 0) { // 
                    seats[s] = 1; // 
                    cout << "Seat booked successfully!\n"; // 
                } else {
                    cout << "Seat already booked!\n"; // 
                }
            } else {
                cout << "Invalid seat number!\n"; // 
            }
        }
        // 3. Search a seat
        else if (choice == 3) { // 
            int s; // 
            cout << "\nEnter seat number to search (0-9): "; 
            cin >> s; // 
            
            if (s >= 0 && s < 10) { // 
                if (seats[s] == 0) // 
                    cout << "Seat is AVAILABLE.\n"; // 
                else
                    cout << "Seat is BOOKED.\n"; // 
            } else {
                cout << "Invalid seat number!\n"; // 
            }
        }
        // 4. Exit
        else if (choice == 4) { // 
            cout << "Exiting program...\n"; // 
        }
        // Invalid Choice
        else { // 
            cout << "Invalid choice! Try again.\n"; // 
        }

    } while (choice != 4); // 

    return 0; // 
} //