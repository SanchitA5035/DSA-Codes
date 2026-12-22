#include <stdio.h>

#define MAX 100

int queue[MAX];
int front = -1;
int rear = -1;

// Enqueue
void enqueue(int customer) {
    if (rear == MAX - 1) {
        printf("Queue Overflow! Counter is full.\n");
    } else {
        if (front == -1)
            front = 0;

        rear++;
        queue[rear] = customer;

        printf("Customer %d added to the queue.\n", customer);
    }
}

// Dequeue
void dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue Underflow! No customers waiting.\n");
    } else {
        printf("Customer %d has been served.\n", queue[front]);
        front++;

        if (front > rear) {
            front = -1;
            rear = -1;
        }
    }
}

// Display
void display() {
    if (front == -1) {
        printf("Queue is empty.\n");
    } else {
        printf("\nCustomers in queue:\n");

        for (int i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }

        printf("\n");
    }
}

int main() {
    int choice, customer;

    while (1) {
        printf("\n--- Ticket Booking Queue ---\n");
        printf("1. Enqueue (Add Customer)\n");
        printf("2. Dequeue (Serve Customer)\n");
        printf("3. Display Queue\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter customer number: ");
                scanf("%d", &customer);
                enqueue(customer);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}