#include<iostream>
using namespace std;
class CProduct
{
   friend class CNode;
   friend class CBST;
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
   friend class CBST;
   public:
        CNode(CProduct);
        ~CNode();
   private:
        CNode *right;
        CNode *left;
        CProduct data;
};
class CBST
{
   public:
      CBST();
      ~CBST();
      bool isEmpty();
      CNode* getRoot();
      CProduct getData(CNode *p);
      int insert(CNode *newNode);
      int deleteProduct(int key);
      CNode* findMin();
      CNode* findMax();
      CNode* search(int key);
      void inOrder(CNode *temp);
      void preOrder(CNode *temp);
      void postOrder(CNode *temp);
   private:
      CNode *root;
};
