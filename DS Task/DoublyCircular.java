class node
{
    public int data;
    public node next;
    public node prev;

    public node(int no)
    {
        this.data = no;
        this.next = null;
        this.prev = null;
    }
}

class DoublyCL
{
    private node first;
    private node last;
    private int iCount;

    public DoublyCL()
    {
        this.first = null;
        this.last = null;
        this.iCount = 0;
    }

    public void InsertFirst(int no)
    {
        node newn = null;

        newn = new node(no);
        newn.data = no;
        newn.next = null;
        newn.prev = null;

        if(this.first == null && this.last == null)
        {
            this.first = newn;
            this.last = newn;
        }
        else
        {
            newn.next = this.first;
            this.first.prev= newn;
            this.first= newn;
        }
        this.last.next = this.first;
        this.first.prev = this.last;
        iCount++;
    }

    public void InsertLast(int no)
    {
        node newn = null;

        newn = new node(no);
        newn.data = no;
        newn.next = null;
        newn.prev = null;

        if(this.first == null && this.last == null)
        {
            this.first = newn;
            this.last = newn;
        }
        else
        {
            this.last.next= newn;
            newn.prev = this.last;  
            this.last = newn;
        }
        this.last.next = this.first;
        this.first.prev = this.last;
        iCount++;
    }

    public void DeleteFirst()
    {
        if(this.first == null && this.last == null)
        {
            return;
        }
        else if(this.first == this.last)
        {
            this.first = null;
            this.last = null;
        }
        else
        {
            this.first = this.first.next;
            this.last.next= this.first;
            this.first.prev= this.last;
        }
        System.gc();
        iCount--;
    }

    public void DeleteLast()
    {
        if(this.first == null && this.last == null)
        {
            return;
        }
        else if(this.first == this.last)
        {
            this.first = null;
            this.last = null;
        }
        else
        {
            this.last= this.last.prev;
            this.last.next= this.first;
            this.first.prev= this.last;
        }
        System.gc();
        iCount--;
    }

    
    public void Display()
    {
        node temp = null;
        if(this.first == null && this.last == null)
        {
            System.out.println( "linkedlist is empty");
            return;
        }

        temp = first;
        do
        {
            System.out.print("|"+temp.data+"|<=>");
            temp = temp.next;
        }while(temp!= last.next);

        System.err.println();
    }

    public int Count()
    {
        return iCount;
    }

    public void InsertAtPos(int no, int pos)
    {
        node newn = null;
        node temp = null;
        int iCnt = 0;

        if(pos < 1 || pos> iCount+1)
        {
            System.out.println("Invalid Position");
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
            newn = new node(no);
            newn.data = no;
            newn.next = null;
            newn.prev = null;

            temp = first ;

            for(iCnt = 1; iCnt < pos-1; iCnt++)
            {
                temp = temp.next;
            }
            newn.next = temp.next;
            temp.next.prev = newn;
            temp.next= newn;
            newn.prev = temp;
            iCount++;
        }
    }

    public void DeleteAtPos(int pos)
    {
        node target = null;
        node temp = null;
        int iCnt = 0;

        if(pos < 1 || pos> iCount)
        {
            System.out.println("Invalid Position");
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
            temp = first ;

            for(iCnt = 1; iCnt < pos-1; iCnt++)
            {
                temp = temp.next;
            }
            target= temp.next;
            temp.next = target.next;
            target.next.prev= temp;
            System.gc();
            iCount--;
        }
    }

}
class DoublyCircular
{
    public static void main(String A[]) 
    {
        DoublyCL obj = new DoublyCL();
        int iRet = 0;

        obj.InsertFirst(101);
        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);

        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of nodes are:"+iRet);

        obj.InsertLast(111);

        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of nodes are:"+iRet);

        obj.DeleteFirst();

        obj.Display();
        iRet = obj.Count();
         System.out.println("Number of nodes are:"+iRet);

        obj.DeleteLast();

        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of nodes are:"+iRet);

        obj.InsertAtPos(35, 3);

        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of nodes are:"+iRet);

        obj.DeleteAtPos(3);

        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of nodes are:"+iRet);
    }
}