#include<iostream>
using namespace std;

struct node 
{
    int data;
    struct node* next;
    struct node* prev;
};

typedef struct node NODE;
typedef struct node* PNODE;

class DoublyLL
{
    private:
        PNODE first;
        int iCount;

    public:

        DoublyLL()
        {
            this -> first = NULL;
            this -> iCount = 0;
        }
    
    void InsertFirst(int no)
    {
        PNODE newn = NULL;
        newn = new NODE;

        newn -> data = no;
        newn -> next = NULL;
        newn -> prev = NULL;

        if(this->first == NULL)
        {
           this-> first = newn;
        }
        else
        {
            newn -> next = this-> first;
            this->first->prev = newn;
            this->first = newn;
        }
        iCount++;
       
    }

    void InsertLast(int no)
    {
        PNODE newn = NULL;
        PNODE temp = NULL;
        newn = new NODE;

        newn -> data = no;
        newn -> next = NULL;
        newn -> prev = NULL;

        if(this->first == NULL)
        {
           this-> first = newn;
        }
        else
        {
            temp = this-> first;

            while(temp-> next != NULL)
            {
                temp = temp->next;
            }
            temp-> next = newn;
            newn ->prev = temp;
            iCount++;
        }
    }

    void DeleteFirst()
    {
        PNODE temp = NULL;

        if(this->first == NULL)
        {
            return;
        }
        else if (this->first -> next == NULL)
        {
            delete this->first->next;
            this->first = NULL;
        }
        else
        {
            temp = this->first;

            this->first = this->first -> next;
            delete temp;
            this->first -> prev = NULL;
        }
        iCount--;
    }

    void DeleteLast()
    {
        PNODE temp = NULL;

        if(this->first == NULL)
        {
            return;
        }
         else if(this->first -> next == NULL)
        {
            delete this->first->next;
            this->first = NULL;
        }
        else
        {
            temp = this->first;

            while(temp->next->next !=NULL)
            {
                temp = temp ->next;
            }
            delete temp ->next;
            temp ->next = NULL;
        }
        iCount--;
    }

    void Display()
    {
        PNODE temp = NULL;
        
        temp = this->first;
        while(temp!= NULL)
        {
            cout<<"|"<<temp->data<<"|->";
            temp = temp-> next;
        }
        cout<<"NULL \n";
    }
    int Count()
    {
        return iCount;
    }

    void InsertAtPos(int no,int pos)
    {
        PNODE newn = NULL;
        PNODE temp = NULL;
        int iCnt = 0;

        if(pos < 1 || pos > iCount+1)
        {
            cout<<"Invalid position";
            return;
        }

        if(pos == 1)
        {
            InsertFirst(no);
        }
        else if(pos == iCount+1)
        {
            InsertLast(no);
        }
        else
        {
            newn = new NODE;
            newn -> data = no;
            newn -> next = NULL;
            newn -> prev = NULL;

            temp = this->first;

            for(iCnt= 1; iCnt < pos -1; iCnt++)
            {
                temp = temp ->next;
            }
            newn -> next = temp -> next;
            temp -> next -> prev = newn;
            temp -> next = newn;
            newn -> prev = temp;
            iCount++;
        }
    }
    void DeleteAtPos(int pos)
    {
        PNODE temp = NULL;
        PNODE target = NULL;

        int iCnt = 0;

        if(pos < 1 || pos > iCount)
        {
            cout<<"Invalid position";
            return;
        }

        if(pos == 1)
        {
            DeleteFirst();
        }
        else if(pos == iCount)
        {
            DeleteLast();
        }
        else
        {
    
            temp = this->first;

            for(iCnt= 1; iCnt < pos -1; iCnt++)
            {
                temp = temp ->next;
            }
            target = temp -> next;

            temp ->next = target ->next;
            temp ->next->prev = temp;
            delete target;
           
        }
        iCount--;


    }

};
int main()
{
    DoublyLL obj;
    int iRet = 0;

    obj.InsertFirst(111);
    obj.InsertFirst(101);    
    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are:"<<iRet<<"\n";

    obj.InsertLast(151);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are:"<<iRet<<"\n";

    obj.DeleteFirst();

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are:"<<iRet<<"\n";

    obj.DeleteLast();

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are:"<<iRet<<"\n";

    obj.InsertAtPos(45,3);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are:"<<iRet<<"\n";

    obj.DeleteAtPos(3);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are:"<<iRet<<"\n";



    return 0;
}