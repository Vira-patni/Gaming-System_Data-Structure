#ifndef PLAYER_H
#define PLAYER_H

// Structure to store player information
struct Player
{
    int playerID;
    struct Player *next;
};

// Function Prototypes
void addPlayer();
void displayPlayers();

#endif