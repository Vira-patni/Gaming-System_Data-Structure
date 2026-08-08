#include <stdio.h>

#include "player.h"
#include "queue.h"
#include "stack.h"
#include "bst.h"

int main()
{
    int choice;

    do
    {
        printf("\n=================================");
        printf("\n       GAMING SYSTEM MENU");
        printf("\n=================================");

        printf("\n1. Add Player");
        printf("\n2. Display Players");
        printf("\n3. Enqueue Player");
        printf("\n4. Dequeue Player");
        printf("\n5. Push Undo");
        printf("\n6. Pop Undo");
        printf("\n7. Add Player Score");
        printf("\n8. Display Player Ranking");
        printf("\n9. Exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addPlayer();
                break;

            case 2:
                displayPlayers();
                break;

            case 3:
                enqueuePlayer();
                break;

            case 4:
                dequeuePlayer();
                break;

            case 5:
                pushUndo();
                break;

            case 6:
                popUndo();
                break;

            case 7:
                insertPlayerScore();
                break;

            case 8:
                displayRanking();
                break;

            case 9:
                printf("\nThank You! Exiting Program...\n");
                break;

            default:
                printf("\nInvalid Choice! Please Try Again.\n");
        }

    } while(choice != 9);

    return 0;
}