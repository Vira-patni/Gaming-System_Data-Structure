#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

// Top pointer of Stack
struct StackNode *top = NULL;

//--------------------------------------------
// Function to Push Player ID into Stack
//--------------------------------------------
void pushUndo()
{
    struct StackNode *newNode;

    // Allocate Memory
    newNode = (struct StackNode *)malloc(sizeof(struct StackNode));

    if (newNode == NULL)
    {
        printf("\nMemory Allocation Failed!\n");
        return;
    }

    printf("\nEnter Player ID to Push: ");
    scanf("%d", &newNode->playerID);

    // Insert at Top
    newNode->next = top;
    top = newNode;

    printf("\nPlayer ID %d Pushed Successfully!\n", top->playerID);
}

//--------------------------------------------
// Function to Pop Player ID from Stack
//--------------------------------------------
void popUndo()
{
    struct StackNode *temp;

    if (top == NULL)
    {
        printf("\nStack is Empty!\n");
        return;
    }

    temp = top;

    printf("\nPopped Player ID : %d\n", temp->playerID);

    top = top->next;

    free(temp);

    printf("Player Removed from Stack Successfully!\n");
}