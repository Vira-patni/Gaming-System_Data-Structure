#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

// Front and Rear pointers
struct QueueNode *front = NULL;
struct QueueNode *rear = NULL;

//--------------------------------------------------
// Function to Enqueue a Player
//--------------------------------------------------
void enqueuePlayer()
{
    struct QueueNode *newNode;

    newNode = (struct QueueNode *)malloc(sizeof(struct QueueNode));

    if (newNode == NULL)
    {
        printf("\nMemory Allocation Failed!\n");
        return;
    }

    printf("\nEnter Player ID to Enqueue: ");
    scanf("%d", &newNode->playerID);

    newNode->next = NULL;

    if (rear == NULL)
    {
        front = rear = newNode;
    }
    else
    {
        rear->next = newNode;
        rear = newNode;
    }

    printf("\nPlayer Enqueued Successfully!\n");
}

//--------------------------------------------------
// Function to Dequeue a Player
//--------------------------------------------------
void dequeuePlayer()
{
    struct QueueNode *temp;

    if (front == NULL)
    {
        printf("\nQueue is Empty!\n");
        return;
    }

    temp = front;

    printf("\nDequeued Player ID : %d\n", temp->playerID);

    front = front->next;

    if (front == NULL)
    {
        rear = NULL;
    }

    free(temp);
}