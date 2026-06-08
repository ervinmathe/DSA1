#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

enum Type { glass, plastic, other };

typedef struct {
    char color[25];
    float volum;
    enum Type type;
} GLASS;

typedef struct {
    int capacity;
    int size;
    GLASS *elements;
} GLASSARRAY;

typedef struct {
    int capacity;
    int top;
    GLASS *elements;
} Stack;

typedef struct {
    int capacity;
    int front;
    int rear;
    GLASS *elements;
} Queue;

void readOneGlass(GLASS *glass);
void printOneGlass(GLASS glass);
char *getDescriptionType(enum Type type);

void createGlassArray(int capacity, GLASSARRAY *pGlassArray);
bool isEmptyArray(GLASSARRAY glassArray);
bool isFullArray(GLASSARRAY glassArray);
void insertLast(GLASSARRAY *pGlassArray, GLASS glass);
void printGlasses(GLASSARRAY glasses);

void createStack(int capacity, Stack *stack);
bool isEmptyStack(Stack stack);
bool isFullStack(Stack stack);
void pushStack(Stack *stack, GLASS item);
GLASS peek(Stack stack);

void createQueue(int capacity, Queue *queue);
bool isEmpty(Queue queue);
bool isFull(Queue queue);
void enqueue(Queue *queue, GLASS item);
void display(Queue queue);

void createQueueCirc(int capacity, Queue *glasscq);
bool isEmptyCirc(Queue queue);
bool isFullCirc(Queue queue);
void enqueueCirc(Queue *glasscq, GLASS glass);
void displayCircQueue(Queue glassacq);

#endif