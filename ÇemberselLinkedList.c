#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node* next;
};
void addToEnd(struct Node** head_ref, int data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->data = data;

    if (*head_ref == NULL) {
        *head_ref = new_node;
        new_node->next = *head_ref;
        return;
    }
    struct Node* last = *head_ref;
    while (last->next != *head_ref) {
        last = last->next;
    }
    last->next = new_node;
    new_node->next = *head_ref;
}
void insertAfter(struct Node* head, int target, int new_data) {
    if (head == NULL) return;
    struct Node* temp = head;
    do {
        if (temp->data == target) {
            struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
            new_node->data = new_data;
            new_node->next = temp->next;
            temp->next = new_node;
            return;
        }
        temp = temp->next;
    } while (temp != head);
    printf("\n%d degeri listede bulunamadi.", target);
}
void deleteNode(struct Node** head_ref, int key) {
    if (*head_ref == NULL) return;
    struct Node *curr = *head_ref, *prev = NULL;
    if (curr->data == key) {
        if (curr->next == *head_ref) {
            free(curr);
            *head_ref = NULL;
            return;
        }
        struct Node* last = *head_ref;
        while (last->next != *head_ref) last = last->next;
        
        *head_ref = curr->next;
        last->next = *head_ref;
        free(curr);
        return;
    }
    do {
        prev = curr;
        curr = curr->next;
        if (curr->data == key) {
            prev->next = curr->next;
            free(curr);
            return;
        }
    } while (curr != *head_ref);
}
void displayList(struct Node* head) {
    if (head == NULL) {
        printf("Liste bos.\n");
        return;
    }
    struct Node* temp = head;
    printf("Liste Elemanlari: ");
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(Bas: %d)\n", head->data);
}
int main() {
    struct Node* head = NULL;
    addToEnd(&head, 10);
    addToEnd(&head, 20);
    addToEnd(&head, 30);
    displayList(head);
    printf("\n20'den sonra 25 ekleniyor...");
    insertAfter(head, 20, 25);
    displayList(head);
    printf("\n10 (head) siliniyor...");
    deleteNode(&head, 10);
    displayList(head);
    printf("\n30 (son) siliniyor...");
    deleteNode(&head, 30);
    displayList(head);
    return 0;
}