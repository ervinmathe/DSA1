#include <stdio.h>
#include "./headers/functions.h"

int main() {

    /*Node* root = buildTreeFromFile("input.txt");
    
    if (root != NULL) {
        printf("AZ etelek kedveltsegi sorrend szerint:\n");
        traversal(root);
        freeTree(root);
    }*/
    



    Elem* head = buildListFromFile("input2.txt") ;

    if(head != NULL) {
        printf("A lista kiiratva novekvo sorrenben\n") ;
        printList(head) ;

        printf("\nA legkonnyebb adatstruktura:\n") ;
        easyestDataStructure(head , head->value) ;
        int minValue = head->value ;

        printf("\nA legnehezebb adatstruktura: \n") ;
        int maxValue = hardestDataStructure(head) ;

        if(minValue != 0 && maxValue != 0) {
            printf("\nA legkisebb/legnagyobb nehezseg aranya: ") ;
        printf("%f%\n\n" , (100.0 * minValue) / maxValue) ;
        } else {
            printf("\n!!!Nem lehet szazalekot szamolni,mert a legkisebb vagy legnagyobb ertek 0!!!\n") ;
        }
        

        freeList(head) ;
    }
    return 0;
}