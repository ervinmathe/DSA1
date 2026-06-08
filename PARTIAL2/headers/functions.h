#ifndef FUNCTIONS_H
#define FUNCTIONS_H

typedef struct Node {
    char name[100];
    int value;
    struct Node* left;
    struct Node* right;
} Node;


typedef struct Elem {
    struct Elem* prev ;
    struct Elem* next ;
    int value ;
    char name[30] ;
} Elem ;


/// Elso feladat fuggvenyei
Node* insert(Node* root, const char* name, int value);
Node* buildTreeFromFile(const char* filename);
void traversal(Node* root);
void freeTree(Node* root);


/// Masodik feladat fuggvenyei
Elem* insertSortedList(Elem* head, const char* name, int value);
Elem* buildListFromFile(const char* filename) ;
void printList(Elem* head);
void freeList(Elem* head);
void easyestDataStructure(Elem* head , int value) ;
int hardestDataStructure(Elem* head) ;
#endif
