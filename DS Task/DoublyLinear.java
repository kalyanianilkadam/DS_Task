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
class DoublyLL
{
    private node first;
    private int iCount;
    
    public DoublyLL()
    {
        this.first = null;
        this.iCount = 0;
    }

    public void InsertFirst(int no)
    {
        node newn = null;

        newn = new node(no);
        newn.data = no;
        newn.next = null;
        newn.prev = null;

        if(this.first == null)
        {
            this.first = newn;
        }
        else
        {
            newn.next = this.first;
            this.first.prev = newn;
            this.first = newn;
        }
        iCount++;
    }

    public void InsertLast(int no)
    {
        node newn = null;
        node temp = null;

        newn = new node(no);
        newn.data = no;
        newn.next = null;
        newn.prev = null;

        if(this.first == null)
        {
            this.first = newn;
        }
        else
        {
            temp = this.first;

            while(temp.next != null)
            {
                temp = temp.next;
            }
            temp.next = newn;
            newn.prev = temp;
        }
        iCount++;
    }

    public void DeleteFirst()
    {
        
        if(this.first == null)
        {
            return;
        }
        else if(this.first.next == null)
        {
            this.first = null;
        }
        else
        {
            this.first = this.first.next;
            this.first.prev = null;
        }
        System.gc();
        iCount--;
    }

    public void DeleteLast()
    {
        node temp = null;

        if(this.first == null)
        {
            return;
        }
        else if(this.first.next == null)
        {
            this.first = null;
        }
        else
        {
            temp = this.first;

            while(temp.next.next != null)
            {
                temp = temp.next;
            }
            temp.next = null;
        }
        System.gc();
        iCount--;
    }

    public void InsertAtPos(int no, int pos)
    {
        node newn = null;
        node temp = null;
        int iCnt = 0;

        if(pos < 1 || pos > iCount+1)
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

            temp = this.first;

            for(iCnt =1; iCnt< pos-1;iCnt++ )
            {
                temp = temp.next;
            }
            newn.next = temp.next;
            temp.next.prev = newn;
            temp.next = newn;
            newn.prev = temp;
            iCount++;
        }
    }

    public void DeleteAtPos(int pos)
    {
        node temp = null;
        node target = null;

        int iCnt = 0;

        if(pos < 1 || pos > iCount)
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
            temp = this.first;

            for(iCnt = 1; iCnt< pos-1;iCnt++ )
            {
                temp = temp.next;
            }
            target = temp.next;

            temp.next = target.next;
            temp.next.prev = temp;
            System.gc();
            iCount--;
        }
        
    }
    public void Display()
    {
        node temp = null;

        temp = first;

        while(temp!= null)
        {
            System.out.print("|"+temp.data+"|<=>");
            temp= temp.next;
        }
        System.out.println("NULL");
    }

    public int Count()
    {
        return iCount;
    }
}

class DoublyLinear
{
    public static void main(String A[])
    {
        DoublyLL obj = null;
        obj = new DoublyLL();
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