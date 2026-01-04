#include<iostream>
using namespace std;

struct node 
{
    int data;
    struct node* next;
};

typedef struct node NODE;
typedef struct node* PNODE;

class SinglyCL
{
    private:
        PNODE first;
        PNODE last;
        int iCount; 

    public:

        SinglyCL()
        {
            this->first = NULL;
            this->last = NULL;
            this->iCount = 0;
        }

        void InsertFirst(int no)
        {
            PNODE newn = NULL;

            newn = new NODE;
            newn -> data = no;
            newn -> next = NULL;

            if(this->first == NULL && this->last == NULL)
            {
                this->first = newn;
                this->last = newn;
            }
            else
            {
                newn -> next = this->first;
                this->first = newn;
            }
            this->last-> next = this->first;
            iCount++;
        }

        void InsertLast(int no)
        {
            PNODE newn = NULL;

            newn = new NODE;
            newn -> data = no;
            newn -> next = NULL;

            if(this->first == NULL && this->last == NULL)
            {
                this->first = newn;
                this->last = newn;
            }
            else
            {
                this->last-> next = newn;
                this->last = newn;
            }
            this->last-> next = this->first;
            iCount++;
            
        }

        void DeleteFirst()
        {
            PNODE temp = NULL;

            if(this->first == NULL && this->last == NULL)
            {
                return;
            }
            else if(this->first == this->last)
            {
                delete this->first;

                this->first = NULL;
                this->last = NULL;
            }
            else
            {
                temp =this->first;

                this->first = this->first -> next;
                 delete temp;
                this->last-> next = this->first;
                iCount--;
            }  
        }

        void DeleteLast()
        {
            PNODE temp = NULL;

            if(this->first == NULL && this->last == NULL)
            {
                return;
            }
            else if(this->first == this->last)
            {
                delete this->first;

                this->first = NULL;
                this->last = NULL;
            }
            else
            {
                temp =this->first;

                while(temp -> next != this->last)
                {
                    temp = temp ->next;
                }
                delete this->last;
                this->last = temp;
                this->last->next = this->first;
                iCount--;
            }  
        }
       void Display()
       {
            PNODE temp = NULL;

            if(this->first == NULL && this->last == NULL)
            {
                cout<<"empty linkedlist";
                return;
            }

            temp = this->first;
            do 
            {
                cout<<"|"<<temp ->data<<"|<=>";
                temp = temp->next;
            }while(temp != last -> next);

            cout<<"\n";
       }

       int Count()
       {
         return iCount;
       }

       void InsertAtPos(int no, int pos)
       {
            PNODE temp = NULL;
            PNODE newn = NULL;
            int iCnt = 0;

            if((pos <1) || (pos > iCount+1))
            {
                cout<<"Invalid Position";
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

                temp = this->first;
                
                for(iCnt = 1; iCnt < pos-1; iCnt++)
                {
                    temp = temp -> next;
                }
                newn -> next = temp -> next;
                temp -> next = newn;
                iCount++;
            }
          
       }

       void DeleteAtPos(int pos)
       {
            PNODE target = NULL;
            PNODE temp = NULL;
        
            int iCnt = 0;

            if((pos <1) || (pos > iCount))
            {
                cout<<"Invalid Position";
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
                
                for(iCnt = 1; iCnt < pos-1; iCnt++)
                {
                    temp = temp -> next;
                }
                target = temp -> next;

                temp -> next = target -> next;
                delete target;
            }
            iCount--;
       }
};

int main()
{
    SinglyCL obj ;
    int  iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();
    iRet =obj.Count();
    cout<<"Number of nodes are:"<<iRet<<"\n";

    obj.InsertLast(101);

    obj.Display();
    iRet =obj.Count();
    cout<<"Number of nodes are:"<<iRet<<"\n";

    obj.DeleteFirst();

    obj.Display();
    iRet =obj.Count();
    cout<<"Number of nodes are:"<<iRet<<"\n";

    obj.DeleteLast();

    obj.Display();
    iRet =obj.Count();
    cout<<"Number of nodes are:"<<iRet<<"\n";

    obj.InsertAtPos(35,2);

    obj.Display();
    iRet =obj.Count();
    cout<<"Number of nodes are:"<<iRet<<"\n";

    obj.DeleteAtPos(2);

    obj.Display();
    iRet =obj.Count();
    cout<<"Number of nodes are:"<<iRet<<"\n";

    return 0;
}