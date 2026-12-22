#include <stdio.h>
#define MAX 100

int stack[MAX];
int top = -1;

// Return Book (Push)
void push(int book) {
    if (top == MAX - 1) {
        printf("Stack Overflow! Cannot return more books.\n");
    } else {
        top++;
        stack[top] = book;
        printf("Book %d returned successfully.\n", book);
    }
}

// Arrange Book (Pop)
void pop() {
    if (top == -1) {
        printf("Stack Underflow! No books to arrange.\n");
    } else {
        printf("Book %d arranged on shelf.\n", stack[top]);
        top--;
    }
}

// Top Book (Peek)
void peek() {
    if (top == -1) {
        printf("No books in the stack.\n");
    } else {
        printf("Top book: %d\n", stack[top]);
    }
}

// Display Stack
void display() {
    if (top == -1) {
        printf("Stack is empty.\n");
    } else {
        printf("\nBooks in stack (Top to Bottom):\n");
        for (int i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}

int main() {
    int choice, book;

    while (1) {
        printf("\n--- Library Book Stack ---\n");
        printf("1. Return Book (Push)\n");
        printf("2. Arrange Book (Pop)\n");
        printf("3. Top Book (Peek)\n");
        printf("4. Display Stack\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter book number: ");
                scanf("%d", &book);
                push(book);
                break;

            case 2:
                pop();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}