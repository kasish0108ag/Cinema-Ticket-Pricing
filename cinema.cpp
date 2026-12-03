
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// ==========================================
// BASE CLASS
// ==========================================

class Ticket {
protected:
    int ticketId;
    string customerName;
    double basePrice;
    double foodPrice;
    double convenienceFee;

    const double gstRate;

public:

    // Constructor
    Ticket(int id, string name, double price,
           double food, double fee)
        : ticketId(id),
          customerName(name),
          basePrice(price),
          foodPrice(food),
          convenienceFee(fee),
          gstRate(0.18) {
    }

    // Pure virtual function
    virtual double price() const = 0;

    // Calculate subtotal
    double subtotal() const {
        return basePrice + foodPrice + convenienceFee;
    }

    // Calculate GST
    double calculateGST() const {
        return subtotal() * gstRate;
    }

    // Calculate final price
    double finalPrice() const {
        return subtotal() + calculateGST();
    }

    // Virtual display function
    virtual void display() const {
        cout << "\nTicket ID: " << ticketId;
        cout << "\nCustomer Name: " << customerName;
        cout << "\nBase Price: Rs. " << basePrice;
        cout << "\nFood Combo: Rs. " << foodPrice;
        cout << "\nConvenience Fee: Rs. " << convenienceFee;
        cout << "\nGST (18%): Rs. " << calculateGST();
        cout << "\nFinal Price: Rs. " << finalPrice();
        cout << "\n-----------------------------\n";
    }

    virtual ~Ticket() {
    }
};


// ==========================================
// STANDARD TICKET CLASS
// ==========================================

class StandardTicket : public Ticket {

public:

    StandardTicket(int id, string name,
                   double food)
        : Ticket(id, name, 150, food, 20) {
    }

    double price() const override {
        return subtotal() + calculateGST();
    }

    void display() const override {
        cout << "\n===== STANDARD TICKET =====";
        Ticket::display();
    }
};


// ==========================================
// PREMIUM TICKET CLASS
// ==========================================

class PremiumTicket : public Ticket {

public:

    PremiumTicket(int id, string name,
                  double food)
        : Ticket(id, name, 250, food, 30) {
    }

    double price() const override {
        return subtotal() + calculateGST();
    }

    void display() const override {
        cout << "\n===== PREMIUM TICKET =====";
        Ticket::display();
    }
};


// ==========================================
// RECLINER TICKET CLASS
// ==========================================

class ReclinerTicket : public Ticket {

public:

    ReclinerTicket(int id, string name,
                   double food)
        : Ticket(id, name, 400, food, 40) {
    }

    double price() const override {
        return subtotal() + calculateGST();
    }

    void display() const override {
        cout << "\n===== RECLINER TICKET =====";
        Ticket::display();
    }
};


// ==========================================
// BOOKING CLASS
// ==========================================

class Booking {

private:

    Ticket* tickets[100];
    int count;

public:

    Booking() {
        count = 0;
    }

    // Add ticket to booking
    void addTicket(Ticket* t) {

        if (count < 100) {
            tickets[count] = t;
            count++;

            cout << "\nTicket booked successfully!\n";
        }
        else {
            cout << "\nBooking limit reached!\n";
        }
    }

    // Display booking summary
    void bookingSummary() const {

        double grandTotal = 0;

        cout << "\n\n====================================";
        cout << "\n          BOOKING SUMMARY";
        cout << "\n====================================\n";

        for (int i = 0; i < count; i++) {

            tickets[i]->display();

            // Runtime polymorphism
            grandTotal += tickets[i]->price();
        }

        cout << "\n====================================";
        cout << "\nTotal Number of Tickets: " << count;
        cout << "\nGrand Total: Rs. "
             << grandTotal;
        cout << "\n====================================\n";
    }

    // Destructor to release memory
    ~Booking() {

        for (int i = 0; i < count; i++) {
            delete tickets[i];
        }
    }
};


// ==========================================
// MAIN FUNCTION
// ==========================================

int main() {

    Booking booking;

    int choice;
    int foodChoice;
    int ticketId = 101;
    int numberOfTickets;

    string customerName;
    double foodPrice;

    cout << fixed << setprecision(2);

    cout << "\n====================================";
    cout << "\n       CINEMA TICKET BOOKING";
    cout << "\n====================================";

    cout << "\nEnter number of tickets: ";
    cin >> numberOfTickets;

    if (numberOfTickets <= 0 || numberOfTickets > 100) {
        cout << "\nInvalid number of tickets!";
        return 0;
    }

    for (int i = 0; i < numberOfTickets; i++) {

        cout << "\n\n----------- TICKET "
             << i + 1 << " -----------";

        cin.ignore();

        cout << "\nEnter customer name: ";
        getline(cin, customerName);

        cout << "\nSelect Seat Class:";
        cout << "\n1. Standard (Rs.150)";
        cout << "\n2. Premium (Rs.250)";
        cout << "\n3. Recliner (Rs.400)";

        cout << "\nEnter your choice: ";
        cin >> choice;

        cout << "\nSelect Food Combo:";
        cout << "\n0. No Combo (Rs.0)";
        cout << "\n1. Regular Combo (Rs.100)";
        cout << "\n2. Premium Combo (Rs.180)";

        cout << "\nEnter food choice: ";
        cin >> foodChoice;

        // Food price calculation
        if (foodChoice == 0) {
            foodPrice = 0;
        }
        else if (foodChoice == 1) {
            foodPrice = 100;
        }
        else if (foodChoice == 2) {
            foodPrice = 180;
        }
        else {
            cout << "\nInvalid food choice!";
            cout << "\nNo food combo selected.";
            foodPrice = 0;
        }

        // Create derived class objects dynamically
        switch (choice) {

            case 1:
                booking.addTicket(
                    new StandardTicket(
                        ticketId++, customerName, foodPrice
                    )
                );
                break;

            case 2:
                booking.addTicket(
                    new PremiumTicket(
                        ticketId++, customerName, foodPrice
                    )
                );
                break;

            case 3:
                booking.addTicket(
                    new ReclinerTicket(
                        ticketId++, customerName, foodPrice
                    )
                );
                break;

            default:
                cout << "\nInvalid seat category!";
                cout << "\nTicket not booked.";
                break;
        }
    }

    // Generate final booking summary
    booking.bookingSummary();

    cout << "\nThank you for booking with us!\n";

    return 0;
}
