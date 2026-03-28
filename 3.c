#include <stdio.h>

#define MAX 100

int stack[MAX];
int top = -1;

void push(int x) {
    stack[++top] = x;
}

int pop() {
    return stack[top--];
}

int isEmpty() {
    return top == -1;
}

int main() {
    int arr[MAX], n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    push(arr[0]);

    for (int i = 1; i < n; i++) {
        while (!isEmpty() && stack[top] < arr[i]) {
            printf("%d -> %d\n", pop(), arr[i]);
        }
        push(arr[i]);
    }

    while (!isEmpty()) {
        printf("%d -> -1\n", pop());
    }

    return 0;
}