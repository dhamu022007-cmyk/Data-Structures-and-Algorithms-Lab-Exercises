#include<iostream>
using namespace std;
class CProduct
{
   friend class CNode;
   friend class CAVL;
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
   friend class CAVL;
   public:
        CNode(CProduct);
        ~CNode();
   private:
        CNode *right;
        CNode *left;
        CProduct data;
        int height;
};
class CAVL
{
   public:
      CAVL();
      ~CAVL();
      bool isEmpty();
      CNode* getRoot();
      void setRoot(CNode *p);
      CProduct getData(CNode *p);
      int getHeight(CNode *k);
      int BF(CNode *k);
      CNode* LLRotate(CNode *k1);
      CNode* RRRotate(CNode *k1);
      CNode* LRRotate(CNode *k1);
      CNode* RLRotate(CNode *k1);
      CNode* insert(CNode *temp,CNode *newNode);
      CNode* findMin();
      CNode* findMax();
      CNode* search(int key);
      void inOrder(CNode *temp);
      void preOrder(CNode *temp);
      void postOrder(CNode *temp);
   private:
      CNode *root;
};
