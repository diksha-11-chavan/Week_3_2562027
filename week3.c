#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;


void createList() {
    int n, i, value;
    struct node *newNode, *temp;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        newNode = (struct node *)malloc(sizeof(struct node));
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &value);

        newNode->data = value;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
            temp = head;
        } else {
            temp->next = newNode;
            temp = newNode;
        }
    }
}


void insertAtBeginning() {
    struct node *newNode;
    int value;

    newNode = (struct node *)malloc(sizeof(struct node));
    printf("Enter data to insert at beginning: ");
    scanf("%d", &value);

    newNode->data = value;
    newNode->next = head;
    head = newNode;
}

void display() {
    struct node *temp;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    temp = head;
    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}


struct node* deleteAtEnd(struct node *head) {
    struct node *second_last;

    
    if (head == NULL) {
        printf("List is empty. Cannot delete.\n");
        return NULL;
    }

    
    if (head->next == NULL) {
        free(head);
        printf("Last node deleted.\n");
        return NULL;
    }

    
    second_last = head;
    while (second_last->next->next != NULL) {
        second_last = second_last->next;
    }

    free(second_last->next);
    second_last->next = NULL;

    printf("Last node deleted.\n");
    return head;
}


int main() {
    int choice;

    while (choice != 5){
        printf("\n--- MENU ---\n");
        printf("1. Create List\n");
        printf("2. Insert at Beginning\n");
        printf("3. Display List\n");
        printf("4. Delete at End\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            createList();
            break;

        case 2:
            printf("Before Insertion:\n");
            display();
            insertAtBeginning();
            printf("After Insertion:\n");
            display();
            break;

        case 3:
            display();
            break;

        case 4:
            head = deleteAtEnd(head);
            break;

        case 5:
            printf("Exiting program...\n");
            break;

        default:
            printf("Invalid choice!\n");
        }
    } 

    return 0;
}