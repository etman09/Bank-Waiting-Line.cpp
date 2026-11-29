
#include <iostream>
#include <string>
using namespace std;

class Queue
{
private:
    string names[100];
    int ticketNumbers[100];

    int front;
    int rear;
    int nextTicket;

public:

  
    Queue()
    {
        front = 0;
        rear = -1;
        nextTicket = 1;
    }

  
    bool isEmpty()
    {
        return front > rear;
    }

  
    void enqueue(string name)
    {
        if (rear == 99)
        {
            if (front > 0)
            {
                int j = 0;

                for (int i = front; i <= rear; i++)
                {
                    names[j] = names[i];
                    ticketNumbers[j] = ticketNumbers[i];
                    j++;
                }

                rear = j - 1;
                front = 0;
            }
            else
            {
                cout << "Queue is full" << endl;
                return;
            }
        }

        rear++;

        names[rear] = name;
        ticketNumbers[rear] = nextTicket;

        cout << "Customer added successfully" << endl;
        cout << "Ticket Number: " << nextTicket << endl;

        nextTicket++;
    }


    string dequeue()
    {
        if (isEmpty())
        {
            return "";
        }

        string name = names[front];

        cout << "Now serving: " << name << endl;
        cout << "Ticket Number: "
             << ticketNumbers[front] << endl;

        front++;

        if (front > rear)
        {
            front = 0;
            rear = -1;
        }

        return name;
    }

    void show()
    {
        if (isEmpty())
        {
            cout << "No customers waiting" << endl;
            return;
        }

        for (int i = front; i <= rear; i++)
        {
            cout << "Ticket: " << ticketNumbers[i]
                 << " - " << names[i] << endl;
        }
    }
};


int main()
{
    Queue myQueue;

    int choice;
    string name;

    do
    {
        cout << "\n===== Bank Waiting Line =====" << endl;
        cout << "1. New customer" << endl;
        cout << "2. Serve next" << endl;
        cout << "3. Show line" << endl;
        cout << "0. Exit" << endl;

        cout << "Choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:

                cout << "Enter customer name: ";

                cin.ignore();

                getline(cin, name);

                myQueue.enqueue(name);

                break;

            case 2:

                if (myQueue.isEmpty())
                {
                    cout << "No customers waiting" << endl;
                }
                else
                {
                    myQueue.dequeue();
                }

                break;

            case 3:

                myQueue.show();

                break;

            case 0:

                cout << "Goodbye!" << endl;

                break;

            default:

                cout << "Invalid choice" << endl;
        }

    }
    while (choice != 0);

    return 0;
}
