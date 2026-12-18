#include<iostream>
using namespace std;
class CProduct
{
   friend class CNode;
   friend class CHash;
   public:
        CProduct();
        ~CProduct();
        void get();
        void display();
   private:
        string name;
        int quantity;
        float price;
        int id;
};
class CNode
{
   friend class CHash;
   public:
        CNode(CProduct);
        ~CNode();
   private:
        CNode *next;
        CProduct data;
};
class CHash
{
   public:
      CHash(int h );
      ~CHash();
      bool isEmpty();
      int insert(CProduct p);
      int remove(int id);
      int search(int id);
      int hashFun(int id);
      void displayProduct();
   private:
      CNode **hash;
      int capacity;
      int size;
};
