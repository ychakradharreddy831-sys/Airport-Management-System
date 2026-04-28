#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

struct Flight {
    int flightID;
    char source[50];
    char destination[50];
    int seatsAvailable;
};

struct Passenger {
    int passengerID;
    char name[50];
    int flightID;
};


struct Flight flights[MAX];
struct Passenger passengers[MAX];

int flightCount = 0;
int passengerCount = 0;


void addFlight() {
    struct Flight f;

    printf("\nEnter Flight ID: ");
    scanf("%d", &f.flightID);

    printf("Enter Source: ");
    scanf("%s", f.source);

    printf("Enter Destination: ");
    scanf("%s", f.destination);

    printf("Enter Available Seats: ");
    scanf("%d", &f.seatsAvailable);

    flights[flightCount++] = f;

    printf("Flight added successfully!\n");
}


void viewFlights() {
    if (flightCount == 0) {
        printf("\nNo flights available.\n");
        return;
    }

    printf("\n--- Flight List ---\n");
    for (int i = 0; i < flightCount; i++) {
        printf("Flight ID: %d | %s -> %s | Seats: %d\n",
               flights[i].flightID,
               flights[i].source,
               flights[i].destination,
               flights[i].seatsAvailable);
    }
}

void bookTicket() {
    int flightID;
    printf("\nEnter Flight ID to book: ");
    scanf("%d", &flightID);

    for (int i = 0; i < flightCount; i++) {
        if (flights[i].flightID == flightID) {

            if (flights[i].seatsAvailable <= 0) {
                printf("No seats available!\n");
                return;
            }

            struct Passenger p;
            printf("Enter Passenger ID: ");
            scanf("%d", &p.passengerID);

            printf("Enter Passenger Name: ");
            scanf("%s", p.name);

            p.flightID = flightID;

            passengers[passengerCount++] = p;
            flights[i].seatsAvailable--;

            printf("Ticket booked successfully!\n");
            return;
        }
    }

    printf("Flight not found!\n");
}

void viewPassengers() {
    if (passengerCount == 0) {
        printf("\nNo passengers found.\n");
        return;
    }

    printf("\n--- Passenger List ---\n");
    for (int i = 0; i < passengerCount; i++) {
        printf("Passenger ID: %d | Name: %s | Flight ID: %d\n",
               passengers[i].passengerID,
               passengers[i].name,
               passengers[i].flightID);
    }
}

// Main function
int main() {
    int choice;

    while (1) {
        printf("\n===== Airport Management System =====\n");
        printf("1. Add Flight\n");
        printf("2. View Flights\n");
        printf("3. Book Ticket\n");
        printf("4. View Passengers\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addFlight();
                break;
            case 2:
                viewFlights();
                break;
            case 3:
                bookTicket();
                break;
            case 4:
                viewPassengers();
                break;
            case 5:
                printf("Exiting...\n");
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}