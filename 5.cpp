#include <iostream>
#include <string>
#include <vector>

using namespace std;

// Structure to store Train Record details
struct Train {
    int trainNumber;
    string trainName;
    string source;
    string destination;
    string trainTime;
};

void displayMenu() {
    cout << "\n--- Railway Reservation System Menu ---" << endl;
    cout << "1. Add New Train Record" << endl;
    cout << "2. Display All Train Records" << endl;
    cout << "3. Search Train by Number" << endl;
    cout << "4. Exit" << endl;
}

int main() {
    vector<Train> trains; // Vector to store multiple train records
    int choice;

    do {
        displayMenu();
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                Train t;
                cout << "Enter Train Number: ";
                cin >> t.trainNumber;
                cin.ignore(); // Clear buffer before taking string input
                cout << "Enter Train Name: ";
                getline(cin, t.trainName);
                cout << "Enter Source: ";
                getline(cin, t.source);
                cout << "Enter Destination: ";
                getline(cin, t.destination);
                cout << "Enter Train Time: ";
                getline(cin, t.trainTime);
                
                trains.push_back(t);
                break;
            }
            case 2: {
                if (trains.empty()) {
                    cout << "\nNo records found!" << endl;
                } else {
                    for (int i = 0; i < trains.size(); i++) {
                        cout << "\nTrain " << i + 1 << " details:" << endl;
                        cout << "Train Number: " << trains[i].trainNumber << endl;
                        cout << "Train Name: " << trains[i].trainName << endl;
                        cout << "Source: " << trains[i].source << endl;
                        cout << "Destination: " << trains[i].destination << endl;
                        cout << "Train Time: " << trains[i].trainTime << endl;
                    }
                }
                break;
            }
            case 3: {
                int searchNum;
                bool found = false;
                cout << "Enter Train Number to search: ";
                cin >> searchNum;

                for (const auto& t : trains) {
                    if (t.trainNumber == searchNum) {
                        cout << "\nTrain Number: " << t.trainNumber << endl;
                        cout << "Train Name: " << t.trainName << endl;
                        cout << "Source: " << t.source << endl;
                        cout << "Destination: " << t.destination << endl;
                        cout << "Train Time: " << t.trainTime << endl;
                        found = true;
                        break;
                    }
                }
                if (!found) {
                    cout << "Train with number " << searchNum << " not found!" << endl;
                }
                break;
            }
            case 4:
                cout << "Exiting the system. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 4);

    return 0;
}