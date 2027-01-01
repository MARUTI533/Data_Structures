#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
  int data;

  struct node *next;

} NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int ino)
{
  PNODE newn = NULL;

  newn = (PNODE)malloc(sizeof(NODE));

  newn->data = ino;
  newn->next = NULL;

  if (*first == NULL)
  {
    *first = newn;
  }
  else
  {
    newn->next = *first;
    *first = newn;
  }
}

void IsertLast(PPNODE first, int ino)
{
  PNODE newn = NULL;

  newn = (PNODE)malloc(sizeof(NODE));

  newn->data = ino;
  newn->next = NULL;

  if (*first == NULL)
  {
    *first = newn;
  }
  else
  {
  }
}

void DeleteFirst(PPNODE first)
{
}

void DeleteLast(PPNODE first)
{
}

void display(PNODE first)
{
  printf("elements of the linklist are:\n");

  while (first != NULL)
  {
    printf("| %d |->", first->data);
    first = first->next;
  }
  printf("NULL\n");
}

int count(PNODE first)
{
  int icount = 0;
  while (first != NULL)
  {
    icount++;
    first = first->next;
  }
  return icount;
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
  int iret = 0;

  InsertFirst(&head, 51);
  InsertFirst(&head, 21);
  InsertFirst(&head, 11);

  display(head);
  iret = count(head);
  printf("number of nodes are:%d\n", iret);

  return EXIT_SUCCESS;
}