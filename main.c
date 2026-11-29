#include <stdio.h>

struct Student {
    int id;
    char name[50];
    int roomNo;
    float rent;
    int rentPaid;
};

struct Student s[50];
int count = 0;

// Function to allocate room
void allocateRoom() {
    if (count >= 50) {
        printf("\nHostel is Full!\n");
        return;
    }

    printf("\nEnter Student ID: ");
    scanf("%d", &s[count].id);

    printf("Enter Student Name: ");
    scanf(" %49[^\n]", s[count].name);

    s[count].roomNo = count + 101;
    s[count].rent = 5000;
    s[count].rentPaid = 0;

    printf("\nRoom Allocated Successfully!\n");
    printf("Room Number: %d\n", s[count].roomNo);

    count++;
}

// Function to display students
void displayStudents() {
    int i;

    if (count == 0) {
        printf("\nNo Students Found!\n");
        return;
    }

    printf("\n--- Hostel Student Details ---\n");

    for (i = 0; i < count; i++) {
        printf("\nStudent ID: %d", s[i].id);
        printf("\nName: %s", s[i].name);
        printf("\nRoom Number: %d", s[i].roomNo);
        printf("\nMonthly Rent: %.2f", s[i].rent);

        if (s[i].rentPaid == 1)
            printf("\nRent Status: Paid\n");
        else
            printf("\nRent Status: Unpaid\n");
    }
}

// Function to pay rent
void payRent() {
    int id, i;

    printf("\nEnter Student ID: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (s[i].id == id) {
            s[i].rentPaid = 1;
            printf("\nRent Paid Successfully!\n");
            return;
        }
    }

    printf("\nStudent Not Found!\n");
}

// Function to vacate room
void vacateRoom() {
    int id, i, j;

    printf("\nEnter Student ID: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (s[i].id == id) {
            for (j = i; j < count - 1; j++) {
                s[j] = s[j + 1];
            }

            count--;
            printf("\nRoom Vacated Successfully!\n");
            return;
        }
    }

    printf("\nStudent Not Found!\n");
}

// Function to show available rooms
void availableRooms() {
    printf("\nAvailable Rooms: %d\n", 50 - count);
    printf("Occupied Rooms: %d\n", count);
}

// Main Function
int main() {
    int choice;

    do {
        printf("\n===== HOSTEL MANAGEMENT SYSTEM =====\n");
        printf("1. Allocate Room\n");
        printf("2. Display Students\n");
        printf("3. Pay Hostel Rent\n");
        printf("4. Vacate Room\n");
        printf("5. Check Room Availability\n");
        printf("6. Exit\n");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                allocateRoom();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                payRent();
                break;

            case 4:
                vacateRoom();
                break;

            case 5:
                availableRooms();
                break;

            case 6:
                printf("\nThank You!\n");
                break;

            default:
                printf("\nInvalid Choice!\n");
        }

    } while (choice != 6);

    return 0;
}
