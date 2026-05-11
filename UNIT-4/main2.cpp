# include <iostream>
using namespace std;
const int size=10;
int table[size];
void init()
{
    for(int i=0;i<size;i++)
    {
        table[i]=-1;
    }
}
void insert()
{
    int index;
    int key;
    cout<<"Enter the key";
    cin>>key;
    index=key%size;
    if(table[index]==-1)
    {
      table[index]=key; 
    }
    while(table[index]!=-1)
    {
        index=(index+1)%size;
    }
    table[index]=size;
}
void search()
{
    int start;
    int index;
    int key;
    cout<<"Enter the key";
    cin>>key;
    index=key%size;
    start=index;
    while(table[index]!=-1)
    {
        if(table[index]==key)
    {
      cout<<"found"; 
      return;
    }
    else
    {
        index=(index+1)%size;
    }
    if(index==start)
    {
     break;
    }
    }
    cout<<"not found";   
}
void deletion()
{
    int start;
    int index;
    int key;

    cout<<"Enter the key";
    cin>>key;

    index=key%size;
    start=index;

    while(table[index]!=-1)
    {
        if(table[index]==key)
        {
            table[index]=-1;
            cout<<"deleted";
            return;
        }
        else
        {
            index=(index+1)%size;
        }

        if(index==start)
        {
            break;
        }
    }

    cout<<"not found";
}
void display()
{
    for(int i=0;i<size;i++)
    {
        cout<<i<<" -> "<<table[i]<<endl;
    }
}

int main()
{
    init();

    insert();
    insert();
    insert();

    cout<<"Hash Table"<<endl;
    display();

    search();

    deletion();

    cout<<"After Deletion"<<endl;
    display();
}