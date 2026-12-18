#include<iostream>
using namespace std;
class CProduct
{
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
class CQueue
{
   public:
      CQueue(int);
      ~CQueue();
      bool isFull();
      bool isEmpty();
      int enqueue(CProduct);
      int dequeue();
      int peek();
      int size();
      void displayQueue();
      int makeStackEmpty();
   private:
      CProduct *qarr;
      int capacity;
      int front,rear;
};
