#include <iostream>
using namespace std;

class Stack
{
private:
    int arr[5];
    int size;

public:
    Stack()
    {
        size = -1;
    }

    virtual void push(int value)
    {
        if (isFull())
        {
            cout << "Stack is Full!" << endl;
        }
        else
        {
            size++;
            arr[size] = value;
            cout << value << " Added to Stack" << endl;
        }
    }

    virtual void pop()
    {
        if (isEmpty())
        {
            cout << "Stack is Empty!" << endl;
        }
        else
        {
            cout << arr[size] << " Removed from Stack" << endl;
            size--;
        }
    }

    int top()
    {
        if (isEmpty())
        {
            cout << "Stack is Empty!" << endl;
            return -1;
        }
        return arr[size];
    }

    bool isEmpty()
    {
        return size == -1;
    }

    bool isFull()
    {
        return size == 4;
    }

    virtual void display()
    {
        if (isEmpty())
        {
            cout << "Stack is Empty!" << endl;
        }
        else
        {
            cout << "Stack Elements: ";
            for (int i = size; i >= 0; i--)
            {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }

    virtual ~Stack() {}
};

class MyStack : public Stack
{
public:
    void push(int value) override
    {
        cout << "Push Operation: ";
        Stack::push(value);
    }

    void pop() override
    {
        cout << "Pop Operation: ";
        Stack::pop();
    }
};

int main()
{
    MyStack s;
    int choice, value;

    do
    {
        cout << "\n===== STACK MENU =====" << endl;
        cout << "1. Push Element" << endl;
        cout << "2. Pop Element" << endl;
        cout << "3. Top Element" << endl;
        cout << "4. Check Empty" << endl;
        cout << "5. Check Full" << endl;
        cout << "6. Display Stack" << endl;
        cout << "7. Exit" << endl;

        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter Value: ";
            cin >> value;
            s.push(value);
            break;

        case 2:
            s.pop();
            break;

        case 3:
            if (!s.isEmpty())
            {
                cout << "Top Element: " << s.top() << endl;
            }
            else
            {
                cout << "Stack is Empty!" << endl;
            }
            break;

        case 4:
            if (s.isEmpty())
            {
                cout << "Stack is Empty" << endl;
            }
            else
            {
                cout << "Stack is Not Empty" << endl;
            }
            break;

        case 5:
            if (s.isFull())
            {
                cout << "Stack is Full" << endl;
            }
            else
            {
                cout << "Stack is Not Full" << endl;
            }
            break;

        case 6:
            s.display();
            break;

        case 7:
            cout << "Program Ended!" << endl;
            break;

        default:
            cout << "Invalid Choice!" << endl;
        }

    } while (choice != 7);

    return 0;
}