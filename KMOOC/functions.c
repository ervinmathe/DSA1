#include "functions.h"

void readOneGlass(GLASS *glass) {
    scanf("\n%[^\n]", glass->color);
    scanf("%f", &glass->volum);
    int tempType;
    scanf("%d", &tempType);
    glass->type = (enum Type)tempType;
}

void printOneGlass(GLASS glass) {
    printf("%s %.2f %s\n", glass.color, glass.volum, getDescriptionType(glass.type));
}

char *getDescriptionType(enum Type type) {
    switch (type) {
        case 0: return "GLASS";
        case 1: return "PLASTIC";
        default: return "OTHER";
    }
}

void createGlassArray(int capacity, GLASSARRAY *pGlassArray) {
    pGlassArray->capacity = capacity;
    pGlassArray->size = 0;
    pGlassArray->elements = (GLASS *)calloc(capacity, sizeof(GLASS));
    if (!pGlassArray->elements) {
        printf("Memory allocation error!\n");
        exit(-1);
    }
}

bool isEmptyArray(GLASSARRAY glassArray) {
    return glassArray.size == 0;
}

bool isFullArray(GLASSARRAY glassArray) {
    return glassArray.size == glassArray.capacity;
}

void insertLast(GLASSARRAY *pGlassArray, GLASS glass) {
    if (isFullArray(*pGlassArray)) return;
    pGlassArray->elements[pGlassArray->size++] = glass;
}

void printGlasses(GLASSARRAY glasses) {
    for (int i = 0; i < glasses.size; i++) {
        printOneGlass(glasses.elements[i]);
    }
}

void createStack(int capacity, Stack *stack) {
    stack->capacity = capacity;
    stack->top = -1;
    stack->elements = (GLASS *)calloc(capacity, sizeof(GLASS));
    if (!stack->elements) {
        printf("Memory allocation error!\n");
        exit(-1);
    }
}

bool isEmptyStack(Stack stack) {
    return stack.top == -1;
}

bool isFullStack(Stack stack) {
    return stack.top == stack.capacity - 1;
}

void pushStack(Stack *stack, GLASS item) {
    if (isFullStack(*stack)) return;
    stack->elements[++stack->top] = item;
}

GLASS peek(Stack stack) {
    if (isEmptyStack(stack)) {
        GLASS emptyGlass = {"", 0, 0};
        return emptyGlass;
    }
    return stack.elements[stack.top];
}

void createQueue(int capacity, Queue *queue) {
    queue->capacity = capacity;
    queue->front = queue->rear = -1;
    queue->elements = (GLASS *)calloc(capacity, sizeof(GLASS));
    if (!queue->elements) {
        printf("Memory allocation error!\n");
        exit(-1);
    }
}

bool isEmpty(Queue queue) {
    return queue.front == -1;
}

bool isFull(Queue queue) {
    return queue.rear == queue.capacity - 1;
}

void enqueue(Queue *queue, GLASS item) {
    if (isFull(*queue)) return;
    if (isEmpty(*queue)) {
        queue->front = 0;
    }
    queue->elements[++queue->rear] = item;
}

void display(Queue queue) {
    for (int i = queue.front; i <= queue.rear; i++) {
        printOneGlass(queue.elements[i]);
    }
}

void createQueueCirc(int capacity, Queue *glasscq) {
    glasscq->capacity = capacity;
    glasscq->front = -1;
    glasscq->rear = -1;
    glasscq->elements = (GLASS *)calloc(capacity, sizeof(GLASS));
    if (!glasscq->elements) {
        printf("Memory allocation error!\n");
        exit(-1);
    }
}

bool isEmptyCirc(Queue queue) {
    return queue.rear == -1;
}

bool isFullCirc(Queue queue) {
    return (queue.front == 0 && queue.rear == queue.capacity - 1) ||
           (queue.rear == queue.front - 1);
}

void enqueueCirc(Queue *glasscq, GLASS glass) {
    if (isFullCirc(*glasscq)) return;
    if (isEmptyCirc(*glasscq)) {
        glasscq->front = 0;
    }
    glasscq->rear = (glasscq->rear + 1) % glasscq->capacity;
    glasscq->elements[glasscq->rear] = glass;
}

void displayCircQueue(Queue glassacq) {
    if (isEmptyCirc(glassacq)) return;
    int i = glassacq.front;
    do {
        printOneGlass(glassacq.elements[i]);
        i = (i + 1) % glassacq.capacity;
    } while (i != (glassacq.rear + 1) % glassacq.capacity);
}