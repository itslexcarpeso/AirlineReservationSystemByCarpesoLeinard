#include<iostream>
#include<string>
using namespace std;

int main()
{
    string seat[32];        // 32 boxes: seat[0] to seat[31], each holds "Free" or a name
    int choice, number, column, count;

    for(int i = 0; i < 32; i++) {
        seat[i] = "Free";   // all seats start empty
    }

    do {
        cout << "\n\nAIRLINE RESERVATION" << endl;
        cout << "1.Seat map\n2.Book seat\n3.Cancel ticket\n4.View passengers\n5.Exit" << endl;
        cout << "Enter Your Choice: ";
        cin >> choice;

        switch(choice) {
        case 1:
            column = 0;
            cout << "FIRST CLASS" << endl;
            for(int i = 0; i < 32; i++) {
                if(i == 8) {
                    cout << "ECONOMY CLASS" << endl;
                }
                if(seat[i] == "Free") {
                    cout << "[" << i + 1 << "]\t";
                } else {
                    cout << "[X]\t";
                }
                column++;
                if(column == 4) {   // new row after 4 seats
                    cout << endl;
                    column = 0;
                }
            }
            cout << "X = Booked";
            break;

        case 2:
            cout << "Seat number (1-8 First, 9-32 Economy): ";
            cin >> number;

            if(number >= 1 && number <= 32) {
                if(seat[number - 1] == "Free") {   // seat 1 is in box 0
                    cout << "Enter name (one word): ";
                    cin >> seat[number - 1];
                    cout << "Booked!";
                } else {
                    cout << "Seat already booked!";
                }
            } else {
                cout << "Invalid seat number!";
            }
            break;

        case 3:
            cout << "Seat number to cancel (1-32): ";
            cin >> number;

            if(number >= 1 && number <= 32) {
                if(seat[number - 1] != "Free") {
                    seat[number - 1] = "Free";
                    cout << "Cancelled!";
                } else {
                    cout << "That seat is not booked.";
                }
            } else {
                cout << "Invalid seat number!";
            }
            break;

        case 4:
            count = 0;
            cout << "PASSENGERS" << endl;
            for(int i = 0; i < 32; i++) {
                if(seat[i] != "Free") {
                    cout << "Seat " << i + 1 << ": " << seat[i] << endl;
                    count++;
                }
            }
            cout << "Total passengers: " << count;
            break;

        case 5:
            cout << "Exiting program...";
            break;

        default:
            cout << "Invalid choice!!";
        }
    } while(choice != 5);

    return 0;
}