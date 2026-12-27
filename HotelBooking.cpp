#include <iostream>
using namespace std;

class Hotel {
public:
    string hotelName = "Grand Palace";
    
    void displayHotel() {
        cout << "Hotel Name: " << hotelName << endl;
    }
};

class Customer {
public:
    string name;
    int age;

    void getDetails() {
        cout << "Enter Customer Name: ";
        cin >> name;

        cout << "Enter Age: ";
        cin >> age;
    }
};

class Room {
public:
    int roomNumber;
    string roomType;
    int price;

    void getRoomDetails() {
        cout << "Enter Room Number: ";
        cin >> roomNumber;

        cout << "Enter Room Type: ";
        cin >> roomType;

        cout << "Enter Room Price: ";
        cin >> price;
    }
};

class Booking : public Customer, public Room {
public:
    int days;

    void bookRoom() {
        cout << "\nEnter Number of Days: ";
        cin >> days;
    }

    void displayBooking() {
        cout << "\n----- BOOKING DETAILS -----" << endl;
        cout << "Customer Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Room Number: " << roomNumber << endl;
        cout << "Room Type: " << roomType << endl;
        cout << "Number of Days: " << days << endl;
        cout << "Total Amount: Rs. " << price * days << endl;
        cout << "Booking Status: Confirmed" << endl;
    }
};

int main() {
    Hotel h;
    Booking b;

    h.displayHotel();
    b.getDetails();
    b.getRoomDetails();
    b.bookRoom();
    b.displayBooking();

    return 0;
}
