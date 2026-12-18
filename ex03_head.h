#include<iostream>
using namespace std;
class CProduct
{
   friend class CStack;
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
class CStack
{
   public:
      CStack(int);
      ~CStack();
      bool isFull();
      bool isEmpty();
      int push(CProduct);
      int pop();
      int peek();
      int size();
      void displayForward();
      void displayBackward();
      int makeStackEmpty();
   private:
      CProduct *sarr;
      int capacity;
      int top;
};
