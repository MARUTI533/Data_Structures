#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
  int data;

  struct node *next;

} NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int ino)
{
}

void IsertLast(PPNODE first, int ino)
{
}

void DeleteFirst(PPNODE first)
{
}

void DeleteLast(PPNODE first)
{
}

void display(PNODE first)
{
}

int count(PNODE first)
{
  return 0;
}

void InserAtPos(PPNODE first, int ino, int ipos)
{
}
void DeleteAtPos(PPNODE first, int ipos)
{
}

int main()
{
  PNODE head = NULL;

  return EXIT_SUCCESS;
}