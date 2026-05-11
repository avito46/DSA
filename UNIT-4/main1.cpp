#include<iostream>
using namespace std;
const int size=10;
int table[size];
void initialise()
{
for(int i=0;i<size;i++)
{
    table[i]=-1;
}
}
void insert()
{
    int key;
    
    cout<<"Enter the key:";
    cin>>key;
    int index=key%size;
    table[index]=key;

cout << "Key inserted at index " << index << endl;
}
void search()
{
    int key;
    
    cout<<"Enter the key:";
    cin>>key;
    int index=key%size;
    if(table[index]==key)
    {
        cout<<"Found";
    }
    else
    {
      cout<<"Not found";
    }
}
void del()
{  
    int key;
    
    cout<<"Enter the key:";
    cin>>key;
    int index=key%size;
    if(table[index]==key)
    {
        table[index]=-1;
        cout<<"Deleted";
    }
    else
    {
        cout<<"Not found";
    }
}
void display()
{
    cout<<"Hash table:\n";
    for(int i=0;i<size;i++)
    {
    cout << "Index " << i << " : " << table[i] << endl;
    }

}
int main()
{
    int choice;

    insert();

    do
    {
        cout << "\n---HASH TABLE MENU----\n";
        cout << "1. Insertion\n";
        cout << "2. Searching\n";
        cout << "3. Deletion\n";
        cout << "4. Display\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                insert();
                break;

            case 2:
                search();
                break;

            case 3:
                del();
                break;

            case 4:
                display();
                break;

            case 5:
                cout << "Program Ended." << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while (choice != 5);

    return 0;
}