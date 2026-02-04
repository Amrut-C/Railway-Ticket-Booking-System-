#include<iostream>
#include<string>
#include<cstdlib>
#include<cstring>

using namespace std;

// Global Variables
int flag = 1;


void wait_for_key() {
    cout << "\nPress Enter to continue...";
    cin.ignore();
    cin.get();
}


void clear_screen() {
    #ifdef _WIN32
        system("cls"); 
    #else
        system("clear");  
    #endif
}

class Ticket {
private:
    char from[100];
    char to[100];
    int generalTickets;
    int reservationTickets;
    
public:
    // Constructor to initialize available tickets
    Ticket() {
        generalTickets = 203;
        reservationTickets = 224;
    }
    
    // Display heading
    void heading() {
        cout << "\n\t\t:> WELCOME TO INDIAN RAIL TICKET BOOKING COUNTER <:" << endl;
        cout << "\t\t=====================================================" << endl;
    }
    
    // Display ticket availability
    void ticketAvailability() {
        clear_screen();
        heading();
        cout << "\n\n\t\tTICKET AVAILABILITY STATUS";
        cout << "\n\t\t--------------------------";
        cout << "\n\n\t\tTotal Tickets Available   :> " << (generalTickets + reservationTickets);
        cout << "\n\n\t\tGeneral Tickets          :> " << generalTickets;
        cout << "\n\n\t\tReservation Tickets      :> " << reservationTickets;
        wait_for_key();
    }
    
    // Book ticket function
    void bookTicket() {
        clear_screen();
        heading();
        int ticketType, count, payment;
        
        cout << "\n\n\t\tPLEASE ENTER YOUR DESTINATION" << endl;
        cout << "\n\t\tEnter From :> ";
        cin >> from;
        cout << "\n\t\tEnter To   :> ";
        cin >> to;
        
        cout << "\n\n\t\tSELECT TICKET TYPE";
        cout << "\n\t\t------------------";
        cout << "\n\t\t1. General (Rs. 199 per ticket)";
        cout << "\n\t\t2. Reservation (Rs. 299 per ticket)";
        cout << "\n\n\t\tYour Choice :> ";
        cin >> ticketType;
        
        if (ticketType == 1) {
            // General Ticket Booking
            cout << "\n\t\tAvailable General Tickets :> " << generalTickets;
            cout << "\n\t\tEnter Number of Tickets   :> ";
            cin >> count;
            
            if (count > generalTickets) {
                cout << "\n\n\t\tSorry! Only " << generalTickets << " tickets available.";
                wait_for_key();
                return;
            }
            
            if (count <= 0) {
                cout << "\n\n\t\tInvalid ticket count!";
                wait_for_key();
                return;
            }
            
            // Display ticket preview
            clear_screen();
            heading();
            cout << "\n\n\t\t========== TICKET PREVIEW ==========";
            cout << "\n\n\t\tFrom              :> " << from;
            cout << "\n\t\tTo                :> " << to;
            cout << "\n\t\tTicket Type       :> General";
            cout << "\n\t\tNumber of Tickets :> " << count;
            cout << "\n\t\tPrice per Ticket  :> Rs. 199";
            cout << "\n\t\t------------------------------------";
            cout << "\n\t\tTotal Amount      :> Rs. " << (count * 199);
            cout << "\n\n\t\t====================================";
            
            // Payment method
            cout << "\n\n\t\tPAYMENT METHOD";
            cout << "\n\t\t--------------";
            cout << "\n\t\t1. Cash Payment";
            cout << "\n\t\t2. UPI Payment";
            cout << "\n\n\t\tYour Choice :> ";
            cin >> payment;
            
            if (payment == 1) {
                generalTickets -= count;
                cout << "\n\n\t\t*** Cash Payment Received Successfully! ***";
                cout << "\n\t\t*** Ticket Booked! Happy Journey! ***";
            }
            else if (payment == 2) {
                generalTickets -= count;
                cout << "\n\n\t\t*** UPI Payment Received Successfully! ***";
                cout << "\n\t\t*** Ticket Booked! Happy Journey! ***";
            }
            else {
                cout << "\n\n\t\tInvalid Payment Option!";
            }
            
        }
        else if (ticketType == 2) {
            // Reservation Ticket Booking
            cout << "\n\t\tAvailable Reservation Tickets :> " << reservationTickets;
            cout << "\n\t\tEnter Number of Tickets       :> ";
            cin >> count;
            
            if (count > reservationTickets) {
                cout << "\n\n\t\tSorry! Only " << reservationTickets << " tickets available.";
                wait_for_key();
                return;
            }
            
            if (count <= 0) {
                cout << "\n\n\t\tInvalid ticket count!";
                wait_for_key();
                return;
            }
            
            // Display ticket preview
            clear_screen();
            heading();
            cout << "\n\n\t\t========== TICKET PREVIEW ==========";
            cout << "\n\n\t\tFrom              :> " << from;
            cout << "\n\t\tTo                :> " << to;
            cout << "\n\t\tTicket Type       :> Reservation";
            cout << "\n\t\tNumber of Tickets :> " << count;
            cout << "\n\t\tPrice per Ticket  :> Rs. 299";
            cout << "\n\t\t------------------------------------";
            cout << "\n\t\tTotal Amount      :> Rs. " << (count * 299);
            cout << "\n\n\t\t====================================";
            
            // Payment method
            cout << "\n\n\t\tPAYMENT METHOD";
            cout << "\n\t\t--------------";
            cout << "\n\t\t1. Cash Payment";
            cout << "\n\t\t2. UPI Payment";
            cout << "\n\n\t\tYour Choice :> ";
            cin >> payment;
            
            if (payment == 1) {
                reservationTickets -= count;
                cout << "\n\n\t\t*** Cash Payment Received Successfully! ***";
                cout << "\n\t\t*** Ticket Booked! Happy Journey! ***";
            }
            else if (payment == 2) {
                reservationTickets -= count;
                cout << "\n\n\t\t*** UPI Payment Received Successfully! ***";
                cout << "\n\t\t*** Ticket Booked! Happy Journey! ***";
            }
            else {
                cout << "\n\n\t\tInvalid Payment Option!";
            }
        }
        else {
            cout << "\n\n\t\tInvalid Ticket Type!";
        }
        
        wait_for_key();
    }
    
    // Main menu handler
    void menu() {
        int choice;
        
        do {
            clear_screen();
            heading();
            cout << "\n\n\t\tMAIN MENU";
            cout << "\n\t\t=========";
            cout << "\n\n\t\t1. Check Ticket Availability";
            cout << "\n\t\t2. Book Ticket";
            cout << "\n\t\t3. Exit";
            cout << "\n\n\t\tEnter Your Choice :> ";
            cin >> choice;
            
            switch (choice) {
                case 1:
                    ticketAvailability();
                    break;
                    
                case 2:
                    bookTicket();
                    break;
                    
                case 3:
                    clear_screen();
                    heading();
                    cout << "\n\n\t\t*** Thank You for Using Our Service! ***";
                    cout << "\n\t\t*** Have a Great Day! ***";
                    cout << "\n\n";
                    flag = 0;
                    wait_for_key();
                    break;
                    
                default:
                    cout << "\n\n\t\tInvalid Choice! Please try again.";
                    wait_for_key();
            }
            
        } while (flag == 1);
    }
};

int main() {
    clear_screen();
    Ticket railwaySystem;
    railwaySystem.menu();
    
    return 0;
}
