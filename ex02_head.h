#include<iostream>
using namespace std;
class CProduct
{
   friend class CNode;
   friend class CSList;
   public:
        CProduct();
        ~CProduct();
        void get();
        void display();
   private:
        string name;
        int quantity;
        float price;
        long int id;
};
class CNode
{
   friend class CSList;
   public:
        CNode(CProduct);
        ~CNode();
   private:
        CNode *next;
        CProduct data;
};
class CSList
{
   public:
      CSList();
      ~CSList();
      bool isEmpty();
      int insertAtFirst(CNode *newNode );
      int insertAtLast(CNode *newNode);
      int insertByPosition(CNode *newNode,int);
      int deleteAtFirst();
      int deleteAtLast();
      int deleteByPosition(int);
      int insertAtMiddle(CNode *newNode );
      int insertBeforeId(CNode *newNode,int);
      int moveLastToFirst();
      int deleteAtMiddle();
      int deleteAnElement(int);
      int deleteByEvenPosition();
      int deleteByOddPosition();
      int search(int);
      void displayForward();
      void displayBackward();
   private:
      CNode *first;
};
