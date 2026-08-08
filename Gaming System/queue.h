#ifndef QUEUE_H
#define QUEUE_H

struct QueueNode
{
    int playerID;
    struct QueueNode *next;
};

// Function Declarations
void enqueuePlayer();
void dequeuePlayer();

#endif