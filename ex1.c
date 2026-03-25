#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
;

// (a) display
void display(struct node* head) {
    struct node* cur = head;
    while (cur != NULL) {
        printf("%d -> ", cur->data);
        cur = cur->next;
    }
    printf("NULL\n");
}

// (b) addback
struct node* addback(struct node* head, int data) {
    struct node* new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = data;
    new_node->next = NULL;

    if (head == NULL) return new_node;

    struct node* cur = head;
    while (cur->next != NULL) {
        cur = cur->next;
    }
    cur->next = new_node;

    return head;
}

// (c) find
struct node* find(struct node* head, int data) {
    struct node* cur = head;
    while (cur != NULL) {
        if (cur->data == data) return cur;
        cur = cur->next;
    }
    return NULL;
}

// (d) delete node
struct node* delnode(struct node* head, struct node* pdel) {
    if (head == NULL || pdel == NULL) return head;

    if (pdel == head) {
        struct node* tmp = head;
        head = head->next;
        free(tmp);
        return head;
    }

    struct node* cur = head;
    while (cur->next != pdel) {
        cur = cur->next;
    }

    cur->next = pdel->next;
    free(pdel);

    return head;
}

// (e) freelist
void freelist(struct node* head) {
    struct node* tmp;
    while (head != NULL) {
        tmp = head;
        head = head->next;
        free(tmp);
    }
}

// TEST
int main() {
    struct node* head = NULL;

    head = addback(head, 1);
    head = addback(head, 2);
    head = addback(head, 3);

    printf("List: ");
    display(head);

    struct node* p = find(head, 2);
    if (p != NULL) printf("Found: %d\n", p->data);

    head = delnode(head, p);

    printf("After delete: ");
    display(head);

    freelist(head);

    return 0;
}
