#include <stdio.h>

int main() {
    int ticketsAvailable = 18;  // Total tickets available

    // Show tickets available before booking
    printf("Tickets available before booking: %d\n", ticketsAvailable);

    // Customer 1 books a ticket, pre-decrement before showing updated count
    printf("Customer 1 books a ticket: %d\n", --ticketsAvailable);

    // Customer 2 books a ticket, pre-decrement again before showing updated count
    printf("Customer 2 books a ticket: %d\n", --ticketsAvailable);

    // Show final tickets available after two bookings
    printf("Tickets remaining after bookings: %d\n", ticketsAvailable);

    return 0;
}
