#include "ex07_head.h"

CNode::CNode(CProduct m)
{
   data = m;
   left = NULL;
   right=NULL;
   height=0;
}

CNode::~CNode()
{
}

CProduct::CProduct()
{
   name = "";
   quantity = 10;
   price = 30.0;
   id = 193934;
}

CProduct::~CProduct()
{
}

void CProduct::get()
{
   cout << "Enter the product id,name,quantity,price:";
   cin >> id >> name >> quantity >> price;
}

void CProduct::display()
{
   cout << "\n" << id << "\t" << name << "\t" << quantity << "\t" << price;
}
CAVL::CAVL()
{
   root = NULL;
}

CAVL::~CAVL()
{
   root=NULL;
}

bool CAVL::isEmpty()
{
   return root == NULL;
}
CNode* CAVL::getRoot()
{
   return root;
}
void CAVL::setRoot(CNode *p)
{
   root=p;
}
CProduct CAVL::getData(CNode *p)
{
   return p->data;
}
int CAVL::getHeight(CNode *k)
{
   if(k==NULL)
      return -1;
   return k->height;
}
int CAVL:: BF(CNode *k)
{
   if(k==NULL)
      return -1;
   return getHeight(k->left)-getHeight(k->right);
}
CNode* CAVL::LLRotate(CNode *k1)
{
   CNode *k2=k1->left;
   CNode *temp=k2->right;
   k2->right=k1;
   k1->left=temp;
   k1->height=max(getHeight(k1->left),getHeight(k1->right))+1;
   k2->height=max(getHeight(k2->left),getHeight(k2->right))+1;
   return k2;
}
CNode* CAVL::RRRotate(CNode *k1)
{
   CNode *k2=k1->right;
   CNode *temp=k2->left;
   k2->left=k1;
   k1->right=temp;
   k1->height=max(getHeight(k1->left),getHeight(k1->right))+1;
   k2->height=max(getHeight(k2->left),getHeight(k2->right))+1;
   return k2;
}
CNode* CAVL::LRRotate(CNode *k1)
{
   k1->left=RRRotate(k1->left);
   return LLRotate(k1);
}
CNode* CAVL::RLRotate(CNode *k1)
{
   k1->right=LLRotate(k1->right);
   return RRRotate(k1);
}
CNode* CAVL::insert(CNode *temp,CNode *newNode)
{
    if(temp== NULL)
    {
        return newNode;
    }
    else if(temp->data.id > newNode->data.id)
    {
          temp->left = insert(temp->left, newNode);
    }
    else if(temp->data.id < newNode->data.id)
    {
          temp->right =insert(temp->right, newNode);
    }
    else
    {
       return temp;
    }
    temp->height = max(getHeight(temp->left),getHeight(temp->right)) + 1;
    int balance = BF(temp);

    if (balance > 1)
    {
        if(newNode->data.id < temp->left->data.id)
                        return LLRotate(temp);
        else
                return LRRotate(temp);
    }

    if (balance < -1)
    {
        if( newNode->data.id > temp->right->data.id)
                        return RRRotate(temp);
        else
                return RLRotate(temp);
    }

    return temp;
}
CNode* CAVL::search(int key)
{
   if(isEmpty())
   {
      return NULL;
   }
   else
   {
      CNode *temp=root;
      while(temp!=NULL)
      {
         if(temp->data.id==key)
            return temp;
         else if(temp->data.id >key)
            temp=temp->left;
         else
            temp=temp->right;
      }
      return NULL;
   }
}
CNode* CAVL::findMin()
{
   if(isEmpty())
      return NULL;
   else
   {
      CNode *temp=root;
      while(temp->left!=NULL)
      {
         temp=temp->left;
      }
      return temp;
   }
}
CNode* CAVL::findMax()
{
   if(isEmpty())
      return NULL;
   else
   {
      CNode *temp=root;
      while(temp->right!=NULL)
      {
         temp=temp->right;
      }
      return temp;
   }
}
void CAVL:: inOrder(CNode *temp)
{
   if(isEmpty())
   {
      cout<<"Tree is Empty";
   }
   else if(temp!=NULL)
   {
      inOrder(temp->left);
      temp->data.display();
      inOrder(temp->right);
   }
}

void CAVL:: preOrder(CNode *temp)
{
   if(isEmpty())
   {
      cout<<"Tree is Empty";
   }
   else if(temp!=NULL)
   {
      temp->data.display();
      preOrder(temp->left);
      preOrder(temp->right);
   }
}

void CAVL:: postOrder(CNode *temp)
{
   if(isEmpty())
   {
      cout<<"Tree is Empty";
   }
   else if(temp!=NULL)
   {
      postOrder(temp->left);
      postOrder(temp->right);
      temp->data.display();
   }
}
