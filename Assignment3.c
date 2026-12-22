#include <stdio.h>
#include <stdlib.h>

// Structure for a node
struct Node {
    int bookID;
    struct Node *next;
};

struct Node *head = NULL;

// Insert at beginning
void insertBeginning(int id) {
    struct Node *newNode;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->bookID = id;
    newNode->next = head;
    head = newNode;

    printf("Book %d inserted at beginning.\n", id);
}

// Insert at end
void insertEnd(int id) {
    struct Node *newNode;
    struct Node *temp;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    newNode->bookID = id;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
    } else {
        temp = head;

        while (temp->next != NULL) {
            temp = temp->next;
        }

        temp->next = newNode;
    }

    printf("Book %d inserted at end.\n", id);
}

// Delete from beginning
void deleteBeginning() {
    struct Node *temp;

    if (head == NULL) {
        printf("List is empty. Nothing to delete.\n");
    } else {
        temp = head;
        printf("Book %d deleted from beginning.\n", head->bookID);

        head = head->next;
        free(temp);
    }
}

// Display
void display() {
    struct Node *temp;

    if (head == NULL) {
        printf("List is empty.\n");
    } else {
        temp = head;

        printf("\nBook IDs: ");

        while (temp != NULL) {
            printf("%d -> ", temp->bookID);
            temp = temp->next;
        }

        printf("NULL\n");
    }
}

int main() {
    int choice, id;

    while (1) {
        printf("\n--- College Library Book List ---\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Delete from Beginning\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter Book ID: ");
                scanf("%d", &id);
                insertBeginning(id);
                break;

            case 2:
                printf("Enter Book ID: ");
                scanf("%d", &id);
                insertEnd(id);
                break;

            case 3:
                deleteBeginning();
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