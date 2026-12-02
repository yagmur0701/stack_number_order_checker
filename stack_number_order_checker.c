#include <stdio.h>
#include <stdlib.h>

#define STACKSIZE 100
#define NUM_COUNT 10


struct stack {
    int top;
    int items[STACKSIZE];
};


void initialize(struct stack *p) {
    p->top = -1;
}


int empty(struct stack *p) {
    if (p->top == -1)
        return 1;
    else
        return 0;
}


int pop(struct stack *p) {
    int position;
    if (empty(p)) {
        printf("The stack is empty-underflow\n");
        exit(1);
    }
    position = p->top;
    p->top--;
    return (p->items[position]);
}


void push(struct stack *p, int value) {
    if (p->top == STACKSIZE - 1) {
        printf("The stack is full-overflow\n");
        exit(1);
    }
    ++(p->top);
    p->items[p->top] = value;
    return;
}


void sort_numbers(int arr[], int size) {
    int i, j, temp;
    for (i = 0; i < size - 1; i++) {
        for (j = i + 1; j < size; j++) {
            if (arr[i] > arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}


void process_number_entry(void) {
    struct stack s;
    int original_numbers[NUM_COUNT];
    int sorted_numbers[NUM_COUNT];
    int current_val, next_val;
    int is_ordered = 1;
    int i;

    
    initialize(&s);

    printf("\n--- NUMBER PRACTICE TIME ---\n");
    printf("Hello young mathematician! Please enter 10 numbers separated by spaces:\n");

    for (i = 0; i < NUM_COUNT; i++) {
        scanf("%d", &original_numbers[i]);
        sorted_numbers[i] = original_numbers[i];
        push(&s, original_numbers[i]);
    }

    current_val = pop(&s);
    while (!empty(&s)) {
        next_val = pop(&s);
        if (next_val >= current_val) {
            is_ordered = 0;
        }
        current_val = next_val;
        
    }

    
    printf("\nNumbers you entered:\n");
    for (i = 0; i < NUM_COUNT; i++) {
        printf("%d ", original_numbers[i]);
    }
    printf("\n");

    
    if (is_ordered) {
        printf("Great job! Your numbers are in the correct ascending order! :)\n");
    } else {
        printf("Oops! These numbers are not in order. Keep trying!\n");
        sort_numbers(sorted_numbers, NUM_COUNT);
        printf("Here is the correct order (ascending):\n");
        for (i = 0; i < NUM_COUNT; i++) {
            printf("%d ", sorted_numbers[i]);
        }
        printf("\n");
    }
}

int main(void) {
    int choice;

    do {
        printf("\n=========================================\n");
        printf("       MISS HATICE'S MATH CLASSROOM\n");
        printf("=========================================\n");
        printf("1. New set of number entry\n");
        printf("2. Exit\n");
        printf("Please choose an option (1 or 2): ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input! Exiting program.\n");
            break;
        }

        switch (choice) {
            case 1:
                process_number_entry();
                break;
            case 2:
                printf("\nGoodbye! See you next time! Keep practicing!\n");
                break;
            default:
                printf("\nPlease enter either 1 or 2.\n");
                break;
        }
    } while (choice != 2);

    return 0;
}