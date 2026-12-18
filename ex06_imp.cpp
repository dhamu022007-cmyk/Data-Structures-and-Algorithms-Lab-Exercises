#include "ex06_head.h"

CNode::CNode(CProduct m)
{
   data = m;
   left = NULL;
   right=NULL;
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
CBST::CBST()
{
   root = NULL;
}

CBST::~CBST()
{
   root=NULL;
}

bool CBST::isEmpty()
{
   return root == NULL;
}
CNode* CBST::getRoot()
{
   return root;
}

CProduct CBST::getData(CNode *p)
{
   return p->data;
}
int CBST::insert(CNode *newNode)
{
   if(isEmpty())
   {
      root=newNode;
      return 1;
   }
   else
   {
      CNode *parent=NULL;
      CNode *temp=root;
      while(temp!=NULL)
      {
         if(temp->data.id==newNode->data.id)
            return -1;
         else if(temp->data.id > newNode->data.id)
         {
            parent =temp;
            temp=temp->left;
         }
         else
         {
            parent=temp;
            temp=temp->right;
         }
      }
      if(parent->data.id>newNode->data.id)
      {
         parent->left=newNode;
      }
      else
      {
         parent->right=newNode;
      }
      return 2;
   }
}
int CBST::deleteProduct(int key)
{
   CNode *parent=NULL;
   CNode *temp=root;
   while(temp!=NULL)
   {

      if(temp->data.id==key)
      {

      if(temp->left==NULL&&temp->right==NULL)
      {
         if(temp==root)
            {
               root=NULL;
            }
         else
            {
               if(parent->left==temp)
                  parent->left=NULL;
               else
                  parent->right=NULL;
            }
         delete temp;
         temp=NULL;
         return 1;
      }
      else if(temp->left!=NULL && temp->right!=NULL)
      {
         CNode *temp1=temp->right;
         while(temp1->left!=NULL)
         {
            parent=temp1;
            temp1=temp1->left;
         }
         temp->data=temp1->data;
         if(temp1->right!=NULL)
            parent->left=temp1->right;
         else
            parent->left=NULL;
         delete temp1;
         temp1=NULL;
         return 1;
      }
      else
      {
         if(temp==root)
         {
            if(temp->left!=NULL && temp->right==NULL)
               root =temp->left;
            else
               root=temp->right;
            delete temp;
            temp=NULL;
            return 1;
         }
         else
         {
            if(parent->right==temp)
            {
               if(temp->right!=NULL && temp->left==NULL)
                  parent->right=temp->right;
               else
                  parent->right=temp->left;
            }
            else
            {
               if(temp->right!=NULL && temp->left==NULL)
                  parent->left=temp->right;
               else
                  parent->left=temp->left;
            }
            delete temp;
            temp=NULL;
            return 1;
         }
      }
     }
      else if(temp->data.id>key)
      {
         parent=temp;
         temp=temp->left;
      }
      else
      {

         parent=temp;
         temp=temp->right;
      }
   }
   if(temp==NULL)
   {
      return -1;
   }
}
CNode* CBST::search(int key)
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
CNode* CBST::findMin()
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
CNode* CBST::findMax()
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
void CBST:: inOrder(CNode *temp)
{
   if(isEmpty())
      cout<<"Tree is Empty";
   else if(temp!=NULL)
   {
      inOrder(temp->left);
      temp->data.display();
      inOrder(temp->right);
   }
}

void CBST:: preOrder(CNode *temp)
{
   if(isEmpty())
      cout<<"Tree is Empty";
   else if(temp!=NULL)
   {
      temp->data.display();
      preOrder(temp->left);
      preOrder(temp->right);
   }
}

void CBST:: postOrder(CNode *temp)
{
   if(isEmpty())
      cout<<"Tree is Empty";
   else if(temp!=NULL)
   {
      postOrder(temp->left);
      postOrder(temp->right);
      temp->data.display();
   }
}
