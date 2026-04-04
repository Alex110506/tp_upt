#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 101

typedef struct {
    int head;
    char vals[MAX];
} Stack;

typedef struct {
    int head;
    int tail;
    char vals[MAX];
} Queue;

// Stack methods
void pushStack(char val, Stack *st) {
    if (st->head < MAX) {
        st->vals[st->head++] = val;
    }
}

void popStack(Stack *st) {
    if (st->head > 0) {
        st->head--;
    }
}

char showStack(Stack *st) {
    if (st->head > 0) {
        return st->vals[st->head - 1];
    }
    return '\0';
}

// Queue methods
void pushQueue(char val, Queue *qu) {
    if (qu->tail < MAX) {
        qu->vals[qu->tail++] = val;
    }
}

void popQueue(Queue *qu) {
    if (qu->head < qu->tail) {
        qu->head++;
    }
}

char showQueue(Queue *qu) {
    if (qu->head < qu->tail) {
        return qu->vals[qu->head];
    }
    return '\0';
}

int main() {
    char s[MAX];

    Stack stack;
    Queue queue;
    
    stack.head = 0;
    queue.head = 0;
    queue.tail = 0;

    if (scanf("%100s", s) != 1) return 1;

    int len = strlen(s);


    for (int i = 0; i < len; i++) {
        pushQueue(s[i], &queue);
        pushStack(s[i], &stack);
    }

    int ok = 1;
    for (int i = 0; i < len; i++) {
        if (showQueue(&queue) != showStack(&stack)) {
            ok = 0;
            break;
        }
        popQueue(&queue);
        popStack(&stack);
    }

    if (ok)
        printf("palindrom\n");
    else
        printf("nu e palindrom\n");

    return 0;
}