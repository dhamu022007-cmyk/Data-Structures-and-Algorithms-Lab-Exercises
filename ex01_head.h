#include<iostream>
using namespace std;
class CProduct
{

   friend class CListADTarray;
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

class CListADTarray
{
public:
                CListADTarray(int);
                ~CListADTarray();
                bool isFull();
                bool isEmpty();
                int insertAtFirst(CProduct);
                int insertAtLast(CProduct);
                int insertByPosition(CProduct,int);
                int insertAtMiddle(CProduct);
                int deleteAtLast();
                int deleteAtFirst();
                int deleteByPosition(int);
                int deleteAtMiddle();
                int deleteAnElement(int);
                int searchByElement(int);
                int searchByIndex(int);
                int deleteAfter(int);
                int insertBefore(CProduct,int);
                void displayForward();
                void displayBackward();
        private:
                CProduct *arr;
                int capacity;
                int size;
};
