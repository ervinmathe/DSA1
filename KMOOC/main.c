#include "functions.h"

int main() {
    GLASS glass1 = {"light green", 0.5, glass};
    printOneGlass(glass1);

    GLASS glass2;
    readOneGlass(&glass2);
    printOneGlass(glass2);

    int n, capacity = 100;
    GLASS tempGlass;
    GLASSARRAY glassesArray;
    Stack stack;
    Queue queue;
    Queue circQueue;

    freopen("glasses.txt", "r", stdin);
    scanf("%d", &n);

    createGlassArray(capacity, &glassesArray);
    for (int i = 0; i < n; i++) {
        readOneGlass(&tempGlass);
        insertLast(&glassesArray, tempGlass);
    }
    printf("\nPoharak tombben:\n");
    printGlasses(glassesArray);

    freopen("glasses.txt", "r", stdin);
    scanf("%d", &n);

    createStack(capacity, &stack);
    for (int i = 0; i < n; i++) {
        readOneGlass(&tempGlass);
        pushStack(&stack, tempGlass);
    }
    printf("\nA verem teteje:\n");
    printOneGlass(peek(stack));

    freopen("glasses.txt", "r", stdin);
    scanf("%d", &n);

    createQueue(capacity, &queue);
    for (int i = 0; i < n; i++) {
        readOneGlass(&tempGlass);
        enqueue(&queue, tempGlass);
    }
    printf("\nPoharak sorban:\n");
    display(queue);

    freopen("glasses.txt", "r", stdin);
    scanf("%d", &n);

    createQueueCirc(capacity, &circQueue);
    for (int i = 0; i < n; i++) {
        readOneGlass(&tempGlass);
        enqueueCirc(&circQueue, tempGlass);
    }
    printf("\nPoharak korkoros sorban:\n");
    displayCircQueue(circQueue);

    return 0;
}