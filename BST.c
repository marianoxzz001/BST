#include <stdio.h>
#include <stdlib.h>

struct node
{
    int value;
    struct node *left, *right;
    
}; typedef struct node Node;


Node *creatNode(int val){
    Node *new = malloc(sizeof(Node));
    new->value = val;
    new->left = NULL;
    new->right = NULL;

    return new;
}

Node *addElement(Node *root, Node *new){
    if(root == NULL){
        return new;
    }

    if(new->value < root->value){
        root->left = addElement(root->left, new);

    }else{
        root->right = addElement(root->right,new);
    } 
    return NULL;
}

int main(){
    Node *root = NULL;
}