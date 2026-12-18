#include "ex02_head.h"

CNode::CNode(CProduct m)
{
   data = m;
   next = NULL;
}

CNode::~CNode()
{
}

CProduct::CProduct()
{
   name = "";
   quantity = 10;
   price = 30.0;
   id = 193934;
}

CProduct::~CProduct()
{
}

void CProduct::get()
{
   cout << "Enter the product id,name,quantity,price:";
   cin >> id >> name >> quantity >> price;
}

void CProduct::display()
{
   cout << "\n" << id << "\t" << name << "\t" << quantity << "\t" << price;
}

CSList::CSList()
{
   first = NULL;
}

CSList::~CSList()
{
   while (!isEmpty())
   {
      deleteAtFirst();
   }
}

bool CSList::isEmpty()
{
   return first == NULL;
}

int CSList::insertAtFirst(CNode *newNode)
{
   if (isEmpty())
   {
      first = newNode;
      newNode->next = NULL;
      return 1;
   }
   else
   {
      newNode->next = first;
      first = newNode;
      return 2;
   }
}

int CSList::insertAtLast(CNode *newNode)
{
   if (isEmpty())
   {
      first = newNode;
      newNode->next = NULL;
      return 1;
   }
   else
   {
      CNode *temp = first;
      while (temp->next != NULL)
      {
         temp = temp->next;
      }
      temp->next = newNode;
      newNode->next = NULL;
      return 2;
   }
}

int CSList::insertByPosition(CNode *newNode, int pos)
{
   if (pos <= 0)
      return -2;
   if (pos == 1)
      return insertAtFirst(newNode);
   if (isEmpty())
      return -1;

   CNode *temp = first;
   int size = 1;
   while (temp != NULL && size < pos - 1)
   {
      temp = temp->next;
      size++;
   }
   if (temp != NULL)
   {
      newNode->next = temp->next;
      temp->next = newNode;
      return 2;
   }
   return -3;
}

int CSList::insertAtMiddle(CNode *newNode)
{
   if (isEmpty())
   {
      return -1;
   }
   else
   {
      int size = 0;
      CNode *temp = first;
      while (temp != NULL)
      {
         size++;
         temp = temp->next;
      }
      if (size == 1)
         return -4;

      int mid = (size / 2) + 1;
      return insertByPosition(newNode, mid);
   }
}

int CSList::insertBeforeId(CNode *newNode, int id)
{
   if (isEmpty())
      return -1;

   if (first->data.id == id)
   {
      return insertAtFirst(newNode);
   }

   CNode *prev = NULL;
   CNode *temp = first;
   while (temp != NULL && temp->data.id != id)
   {
      prev = temp;
      temp = temp->next;
   }
   if (temp == NULL)
      return -2;

   newNode->next = temp;
   prev->next = newNode;
   return 1;
}

int CSList::moveLastToFirst()
{
   if (isEmpty())
      return -1;
   if (first->next == NULL)
      return 1;

   CNode *temp = first;
   CNode *prev = NULL;
   while (temp->next != NULL)
   {
      prev = temp;
      temp = temp->next;
   }
   prev->next = NULL;
   temp->next = first;
   first = temp;
   return 1;
}

int CSList::deleteAtFirst()
{
   if (isEmpty())
      return -1;
   else
   {
      CNode *temp = first;
      first = first->next;
      delete temp;
      return 1;
   }
}

int CSList::deleteAtLast()
{
   if (isEmpty())
      return -1;
   else
   {
      CNode *temp = first;
      CNode *prev = NULL;
      if (temp->next == NULL)
      {
         delete first;
         first = NULL;
         return 1;
      }
      else
      {
         while (temp->next != NULL)
         {
            prev = temp;
            temp = temp->next;
         }
         prev->next = NULL;
         delete temp;
         return 1;
      }
   }
}

int CSList::deleteByPosition(int pos)
{
   if (isEmpty())
      return -1;
   if (pos <= 0)
      return -2;
   if (pos == 1)
      return deleteAtFirst();

   int size = 1;
   CNode *temp = first;
   CNode *prev = NULL;
   while (temp != NULL && size < pos)
   {
      prev = temp;
      temp = temp->next;
      size++;
   }
   if (temp != NULL)
   {
      prev->next = temp->next;
      delete temp;
      return 1;
   }
   return -3;
}

int CSList::deleteAtMiddle()
{
   if (isEmpty())
   {
      return -1;
   }
   else
   {
      int size = 0;
      CNode *temp = first;
      while (temp != NULL)
      {
         size++;
         temp = temp->next;
      }
      if (size == 1)
         return -3;

      int mid = (size / 2) + 1;
      return deleteByPosition(mid);
   }
}

int CSList::deleteAnElement(int id)
{
   if (isEmpty()) return -1;
   if (first->data.id == id) return deleteAtFirst();

   CNode *temp = first;
   CNode *prev = NULL;
   while (temp != NULL && temp->data.id != id)
   {
      prev = temp;
      temp = temp->next;
   }
   if (temp == NULL) return -2;

   prev->next = temp->next;
   delete temp;
   return 1;
}

int CSList::deleteByEvenPosition()
{
   if (isEmpty())
      return -1;
   else if (first->next == NULL)
      return -2;
   else
   {
      CNode *temp = first;
      while (temp != NULL && temp->next != NULL)
      {
         CNode *toDelete = temp->next;
         temp->next = toDelete->next;
         delete toDelete;
         temp = temp->next;
      }
      return 1;
   }
}

int CSList::deleteByOddPosition()
{
   if (isEmpty())
      return -1;
   else if (first->next == NULL)
   {
      delete first;
      first = NULL;
      return 1;
   }
   else
   {
      CNode *temp = first;
      first = first->next;
      delete temp;
      return deleteByEvenPosition();
   }
}

int CSList::search(int id)
{
   if (isEmpty())
      return -1;
   else
   {
      CNode *temp = first;
      while (temp != NULL)
      {
         if (temp->data.id == id)
         {
            cout << "\n\nID\tNAME\tQUANTITY\tPRICE\n";
            temp->data.display();
            return 1;
         }
         temp = temp->next;
      }
      return -2;
   }
}

void CSList::displayForward()
{
   if (isEmpty())
      cout << "\n\nLIST IS EMPTY";
   else
   {
      CNode *temp = first;
      cout << "\n\nID\tNAME\tQUANTITY\tPRICE\n";
      while (temp != NULL)
      {
         temp->data.display();
         temp = temp->next;
      }
   }
}
