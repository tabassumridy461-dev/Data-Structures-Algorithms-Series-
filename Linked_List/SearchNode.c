#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {

    struct Node *head = NULL;
    struct Node *second = NULL;
    struct Node *third = NULL;

    head = (struct Node*)malloc(sizeof(struct Node));
    second = (struct Node*)malloc(sizeof(struct Node));
    third = (struct Node*)malloc(sizeof(struct Node));

    head->data = 10;
    head->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = NULL;

    int searchValue = 20;
    int position = 1;
    int found = 0;

    struct Node *temp = head;

    while (temp != NULL) {

        if (temp->data == searchValue) {
            printf("%d found at position %d\n", searchValue, position);
            found = 1;
            break;
        }

        temp = temp->next;
        position++;
    }

    if (found == 0) {
        printf("%d not found in the Linked List\n", searchValue);
    }

    free(head);
    free(second);
    free(third);

    return 0;
}
