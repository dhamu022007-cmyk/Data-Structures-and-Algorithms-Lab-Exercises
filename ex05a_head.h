#include<iostream>
using namespace std;
class CProduct
{
   friend class CNode;
   friend class CStack;
   public:
        CProduct();
        ~CProduct();
        void get();
        void display();
   private:
        string name;
        int quantity ;
        long int id;
        float price;
};
class CNode
{
   friend class CStack;
   public:
        CNode(CProduct);
        ~CNode();
   private:
        CNode *next;
        CProduct data;
};
class CStack
{
   public:
      CStack();
      ~CStack();
      bool isEmpty();
      int push(CNode *newNode);
      int pop();
      int peek();
      int size();
      void displayForward();
      void displayBackward();
      int makeStackEmpty();
   private:
      CNode *top;
};
