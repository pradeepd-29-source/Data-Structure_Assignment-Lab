#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node* next;
};
struct node* top = NULL;
void push(int x) {
    struct node* newnode = malloc(sizeof(struct node));
    newnode->data = x;
    newnode->next = top;
    top = newnode;
}
void pop() {
    if (top == NULL)
        printf("Underflow\n");
    else {
        struct node* temp = top;
        printf("Deleted: %d\n", temp->data);
        top = top->next;
        free(temp);
    }
}
void peek() {
    if (top == NULL)
        printf("Empty\n");
    else
        printf("Top: %d\n", top->data);
}
void display() {
    struct node* temp = top;
    while (temp) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}
int main() {
    push(10);
    push(20);
    display();
    pop();
    peek();
}