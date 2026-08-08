#ifndef BST_H
#define BST_H

struct BSTNode
{
    int playerID;
    int score;

    struct BSTNode *left;
    struct BSTNode *right;
};

void insertPlayerScore();
void displayRanking();

#endif