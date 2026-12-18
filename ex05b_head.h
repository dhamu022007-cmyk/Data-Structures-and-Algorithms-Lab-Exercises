#include<iostream>
using namespace std;
class CProduct
{
   friend class CNode;
   friend class CQueue;
   public:
        CProduct();
        ~CProduct();
        void get();
        void display();
   private:
        string name;
        int quantity;
        long int id;
        float price;
};
class CNode
{
   friend class CQueue;
   public:
        CNode(CProduct);
        ~CNode();
   private:
        CNode *next;
        CProduct data;
};
class CQueue
{
   public:
      CQueue();
      ~CQueue();
      bool isEmpty();
      int enqueue(CNode *newNode);
      int dequeue();
      int peek();
      int size();
      void displayQueue();
      int makeStackEmpty();
   private:
      CNode *first;
};
