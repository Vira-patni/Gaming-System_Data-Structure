#ifndef STACK_H
#define STACK_H

struct StackNode
{
    int playerID;
    struct StackNode *next;
};

// Function Declarations
void pushUndo();
void popUndo();

#endif