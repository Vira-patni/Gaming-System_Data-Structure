#include <stdio.h>
#include <stdlib.h>
#include "player.h"

// Head pointer of the linked list
struct Player *head = NULL;

//--------------------------------------------------
// Function to add a new player
//--------------------------------------------------
void addPlayer()
{
    struct Player *newPlayer, *temp;

    // Allocate memory for a new player
    newPlayer = (struct Player *)malloc(sizeof(struct Player));

    // Check memory allocation
    if (newPlayer == NULL)
    {
        printf("\nMemory Allocation Failed!\n");
        return;
    }

    // Input Player ID
    printf("\nEnter Player ID: ");
    scanf("%d", &newPlayer->playerID);

    // New player points to NULL
    newPlayer->next = NULL;

    // If list is empty
    if (head == NULL)
    {
        head = newPlayer;
    }
    else
    {
        // Traverse to the last node
        temp = head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        // Attach new player at the end
        temp->next = newPlayer;
    }

    printf("\nPlayer Added Successfully!\n");
}

//--------------------------------------------------
// Function to display all players
//--------------------------------------------------
void displayPlayers()
{
    struct Player *temp;

    // Check if list is empty
    if (head == NULL)
    {
        printf("\nNo Players Available.\n");
        return;
    }

    printf("\n========== PLAYER LIST ==========\n");

    // Start from the head node
    temp = head;

    // Traverse the linked list
    while (temp != NULL)
    {
        printf("Player ID : %d\n", temp->playerID);
        temp = temp->next;
    }

    printf("=================================\n");
}