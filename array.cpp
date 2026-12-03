#include<iostream>
using namespace std;

class Array
{
    int *p;
    int size;

public:

    // Constructor
    Array(int s)
    {
        size = s;
        p = (size > 0) ? new int[size] : nullptr;
    }

    // Input function
    void input()
    {
        cout << "Enter array elements: ";

        for(int i = 0; i < size; i++)
        {
            cin >> p[i];
        }
    }

    // Display function
    void display()
    {
        for(int i = 0; i < size; i++)
        {
            cout << p[i] << " ";
        }

        cout << endl;
    }

    // Overloading assignment operator
    Array& operator=(const Array& a)
    {
        if(this != &a)
        {
            int* temp = new int[a.size];

            for(int i = 0; i < a.size; i++)
            {
                temp[i] = a.p[i];
            }

            delete[] p;

            p = temp;
            size = a.size;
        }

        return *this;
    }

    // Destructor
    ~Array()
    {
        delete[] p;
    }
};

int main()
{
    Array a1(3);
    Array a2(2);

    cout << "First array:" << endl;
    a1.input();

    a2 = a1;

    cout << "Original array: ";
    a1.display();

    cout << "Copied array: ";
    a2.display();

    return 0;
}