#include <stdio.h>
char stack[20];
int top = -1;
void push(char c) { stack[++top] = c; }
char pop() { return stack[top--]; }
int match(char a, char b) {
    return (a=='('&&b==')')||(a=='{'&&b=='}')||(a=='['&&b==']');
}
int main() {
    char exp[50];
    printf("Enter expression: ");
    scanf("%s", exp);

    for (int i = 0; exp[i]; i++) {
        if (exp[i]=='('||exp[i]=='{'||exp[i]=='[')
            push(exp[i]);
        else {
            if (top == -1 || !match(pop(), exp[i])) {
                printf("Invalid Expression");
                return 0;
            }
        }
    }
    if (top == -1)
        printf("Valid Expression");
    else
        printf("Invalid Expression");
}