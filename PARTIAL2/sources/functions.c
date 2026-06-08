#include "../headers/functions.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>


///Elso feladat fuggvenyei
Node* buildTreeFromFile(const char* filename) {
    FILE* file = fopen(filename , "r") ;

    if(file == NULL) {
        printf("Baj van a beolvasas soran!") ;
        return NULL ;
    }

    Node* root = NULL ;
    char line[256] ;

    while(fgets(line , sizeof(line) , file)) {
        char name[100] ;
        int value ;
        char *token = strtok(line , ",") ;
        if(token) {
            strcpy(name , token) ;
            token = strtok(NULL , "\n") ;
            if(token) {
                value = atoi(token) ;
                root = insert(root , name , value) ;
            }
        }
    }
    fclose(file) ;
    return root ;
}


Node* insert(Node* root, const char* name , int value) {
    if(root == NULL) {
        Node* newNode = (Node*)malloc(sizeof(Node)) ;
        if(newNode != NULL) {
            strcpy(newNode->name , name) ;
            newNode->value = value ;
            newNode->right = NULL ;
            newNode->left = NULL ;
        }
        return newNode ;
    }

    if(value < root->value) {
        root->left = insert(root->left , name , value) ;
    } else {
        root->right = insert(root->right , name , value) ;
    }

    return root ;
}


void traversal(Node* root) {
    if(root != NULL) {
        traversal(root->right) ;
        printf("%s: %d\n" , root->name , root->value) ;
        traversal(root->left) ;
    }
}


void freeTree(Node* root) {
    if(root != NULL) {
        freeTree(root->left) ;
        freeTree(root->right) ;
        free(root) ;
    }
}


///Masodik feladat fuggvenyei

Elem* insertSortedList(Elem* head, const char* name, int value) {
    Elem* newElem = (Elem*)malloc(sizeof(Elem));
    if (newElem == NULL) {
        return head;
    }

    strncpy(newElem->name, name, 29);
    newElem->name[29] = '\0';
    newElem->value = value;
    newElem->prev = NULL;
    newElem->next = NULL;

    if (head == NULL) {
        return newElem;
    }

    if (value <= head->value) {
        newElem->next = head;
        head->prev = newElem;
        return newElem;
    }

    Elem* current = head;
    while (current->next != NULL && current->next->value <= value) {
        current = current->next;
    }

    if (current->next == NULL && current->value <= value) {
        current->next = newElem;
        newElem->prev = current;
    } else {
        newElem->next = current;
        newElem->prev = current->prev;
        if (current->prev != NULL) {
            current->prev->next = newElem;
        }
        current->prev = newElem;
    }

    return head;
}

Elem* buildListFromFile(const char* filename) {
    FILE* file = fopen(filename , "r") ;

    if(file == NULL) {
        printf("Baj van a beolvasas soran!\n") ;
        return NULL ;
    }

    Elem* head = NULL ;
    char line[256] ;

    while(fgets(line , sizeof(line) , file)) {
        char name[100] ;
        int value ;
        char *token = strtok(line , ",") ;
        if(token) {
            strcpy(name , token) ;
            token = strtok(NULL , "\n") ;
            if(token) {
                value = atoi(token) ;
                head = insertSortedList(head , name , value) ;
            }
        }
    }
    fclose(file) ;
    return head ;
}

void printList(Elem* head) {
    Elem* current = head;
    while (current != NULL) {
        printf("%s: %d\n", current->name, current->value);
        current = current->next;
    }
}

void easyestDataStructure(Elem* head , int value) {
    if(head->value > value) {
        return ;
    } else {
        easyestDataStructure(head->next , value) ;
        printf("%s: %d\n" , head->name , head->value) ;
    }
}

int hardestDataStructure(Elem* head) {
    while(head->next != NULL) {
        head = head->next ;
    }
    int val = head->value ;
    while(head->prev->value == val) { 
        head = head->prev ;
    }
    while(head != NULL) {
        printf("%s: %d\n" , head->name , head->value) ;
        head = head->next ;
    }

    return val ;
}

void freeList(Elem* head) {
    Elem* current = head;
    while (current != NULL) {
        Elem* next = current->next;
        free(current);
        current = next;
    }
}
