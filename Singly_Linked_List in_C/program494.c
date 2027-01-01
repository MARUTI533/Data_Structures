#include <stdio.h>
#include <stdlib.h>

#pragma pack(1)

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

void InsertLast(PPNODE first, int ino)
{
  PNODE newn = NULL;
  PNODE temp = NULL;

  newn = (PNODE)malloc(sizeof(NODE));

  newn->data = ino;
  newn->next = NULL;

  if (*first == NULL)
  {
    *first = newn;
  }
  else
  {
    temp = *first;

    while (temp->next != NULL)
    {
      temp = temp->next;
    }
    temp->next = newn;
  }
}

void display(PNODE first)
{
  printf("elements of the link list are:\n");

  while (first != NULL)
  {
    printf("| %d | ->", first->data);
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

  InsertLast(&head, 101);
  InsertLast(&head, 111);
  InsertLast(&head, 121);

  display(head);

  iret = count(head);
  printf("number of nodes are:%d\n", iret);

  return EXIT_SUCCESS;
}