#include<iostream>
using namespace std;
class CProduct
{

   friend class CMaxHeap;
   public:
      CProduct();
      ~CProduct();
      void get();
      void display();
   private:
      string name;
      int quantity;
      int expDays;
      long int id;
      float price;
};

class CMaxHeap
{
public:
                CMaxHeap(int h);
                ~CMaxHeap();
                bool isEmpty();
                void insert(CProduct);
                void deleteMax();
                int search(int);
                void perculateUp(int i);
                void perculateDown(int i);
                void increaseKeyByValue(int key,int val);
                void increaseKeyWithValue(int key,int val);
                void decreaseKeyByValue(int key,int val);
                void decreaseKeyWithValue(int key,int val);
                void BuildHeap(CProduct p[], int n);
                void findMax();
                void displayHeap();
                void getProduct(int i);
        private:
                CProduct *heap;
                int capacity;
                int size;
};
