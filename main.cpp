
#include <iostream>
#include <string>
#include <type_traits>
using namespace std;

#define MAX 5

// Class Template
template <class Type>
class Stack
{
    Type arr[MAX];
    int top;

public:

    using value_type = Type;

    Stack()
    {
        top = -1;
    }

    // Push Operation
    void push(Type val)
    {
        if (top == MAX - 1)
        {
            cout << "Stack Overflow:" << endl;
            return;
        }

        top++;
        arr[top] = val;

        cout << "Element inserted successfully:" << endl;
    }

    // Pop Operation
    void pop()
    {
        if (top == -1)
        {
            cout << "Stack Underflow:" << endl;
            return;
        }

        cout << "Popped element: " << arr[top] << endl;
        top--;
    }

    // Display Operation
    void display()
    {
        if (top == -1)
        {
            cout << "Stack is Empty:" << endl;
            return;
        }

        cout << "Elements of Stack:" << endl;

        for (int i = top; i >= 0; i--)
        {
            cout << arr[i] << endl;
        }
    }

    // Clear Operation
    void clear()
    {
        top = -1;
        cout << "New Stack Created:" << endl;
    }
};


int main()
{
    // Creating five stack objects

    Stack<int> is;
    Stack<char> cs;
    Stack<float> fs;
    Stack<double> ds;
    Stack<string> ss;

    // Identify already opened stacks

    bool open[5] = {false};

    int choice, subchoice;
    bool term = false;
    int ic = 0;

    // Lambda function for invalid choices

    auto invalid = [&]()
    {
        ic++;

        cout << "Invalid choice attempts: "
             << ic << "/3" << endl;

        if (ic == 3)
        {
            cout << "Maximum attempts reached:" << endl;
            cout << "Program Terminated:" << endl;

            term = true;
        }
    };


    // Main Menu

    while (!term)
    {
        cout << "\n==== Main Menu ====" << endl;
        cout << "1. Integer Stack" << endl;
        cout << "2. Character Stack" << endl;
        cout << "3. Float Stack" << endl;
        cout << "4. Double Stack" << endl;
        cout << "5. String Stack" << endl;
        cout << "6. Exit" << endl;

        cout << "Enter the choice: ";
        cin >> choice;

        if (choice < 1 || choice > 6)
        {
            invalid();
            continue;
        }

        ic = 0;

        if (choice == 6)
        {
            cout << "Program Terminated:" << endl;
            break;
        }


        switch (choice)
        {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            {
                // Check whether stack already exists

                if (open[choice - 1])
                {
                    while (!term)
                    {
                        cout << "\n1. Continue with old stack" << endl;
                        cout << "2. Create new stack" << endl;

                        cout << "Enter the choice: ";
                        cin >> subchoice;

                        if (subchoice != 1 && subchoice != 2)
                        {
                            invalid();
                            continue;
                        }

                        ic = 0;
                        break;
                    }

                    if (term)
                        break;

                    // Create new stack

                    if (subchoice == 2)
                    {
                        switch (choice)
                        {
                            case 1:
                                is.clear();
                                break;

                            case 2:
                                cs.clear();
                                break;

                            case 3:
                                fs.clear();
                                break;

                            case 4:
                                ds.clear();
                                break;

                            case 5:
                                ss.clear();
                                break;
                        }
                    }
                }

                open[choice - 1] = true;


                // Generic Lambda for Stack Submenu

                auto subMenu = [&](auto& s)
                {
                    while (!term)
                    {
                        int sc;

                        cout << "\n==== Stack Menu ====" << endl;
                        cout << "1. Push" << endl;
                        cout << "2. Pop" << endl;
                        cout << "3. Display Stack" << endl;
                        cout << "4. Main Menu" << endl;

                        cout << "Enter your subchoice: ";
                        cin >> sc;

                        if (sc < 1 || sc > 4)
                        {
                            invalid();
                            continue;
                        }

                        ic = 0;

                        switch (sc)
                        {
                            case 1:
                            {
                                typename decay<decltype(s)>::type::value_type value;

                                cout << "Enter the value: ";
                                cin >> value;

                                s.push(value);
                                break;
                            }

                            case 2:
                                s.pop();
                                break;

                            case 3:
                                s.display();
                                break;

                            case 4:
                                return;
                        }
                    }
                };


                // Calling submenu for selected stack

                switch (choice)
                {
                    case 1:
                        subMenu(is);
                        break;

                    case 2:
                        subMenu(cs);
                        break;

                    case 3:
                        subMenu(fs);
                        break;

                    case 4:
                        subMenu(ds);
                        break;

                    case 5:
                        subMenu(ss);
                        break;
                }

                break;
            }
        }
    }

    return 0;
}
