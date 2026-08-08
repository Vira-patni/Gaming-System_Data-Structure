#include <stdio.h>
#include <stdlib.h>
#include "bst.h"

struct BSTNode *root = NULL;

/* Create a new BST node */
struct BSTNode* createNode(int playerID, int score)
{
    struct BSTNode *newNode;

    newNode = (struct BSTNode *)malloc(sizeof(struct BSTNode));

    if (newNode == NULL)
    {
        printf("\nMemory Allocation Failed!\n");
        return NULL;
    }

    newNode->playerID = playerID;
    newNode->score = score;

    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

/* Insert a player into BST */
struct BSTNode* insert(struct BSTNode *root, int playerID, int score)
{
    if (root == NULL)
    {
        return createNode(playerID, score);
    }

    if (score < root->score)
    {
        root->left = insert(root->left, playerID, score);
    }
    else
    {
        root->right = insert(root->right, playerID, score);
    }

    return root;
}

/* Add Player Score */
void insertPlayerScore()
{
    int playerID;
    int score;

    printf("\nEnter Player ID: ");
    scanf("%d", &playerID);

    printf("Enter Player Score: ");
    scanf("%d", &score);

    root = insert(root, playerID, score);

    printf("\nPlayer Score Added Successfully!\n");
}

/* Display scores from highest to lowest */
void inorder(struct BSTNode *root)
{
    if (root != NULL)
    {
        /* Right subtree first */
        inorder(root->right);

        printf("Player ID : %d | Score : %d\n",
               root->playerID,
               root->score);

        /* Left subtree */
        inorder(root->left);
    }
}

/* Display Player Ranking */
void displayRanking()
{
    if (root == NULL)
    {
        printf("\nNo Player Scores Available.\n");
        return;
    }

    printf("\n========== PLAYER RANKING ==========\n");

    inorder(root);

    printf("====================================\n");
}