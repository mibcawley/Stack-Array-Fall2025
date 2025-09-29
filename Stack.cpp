// Implementation file for linked StackType
#include "Stack.h"

template <class T>
Stack<T>::Stack()
{
    top = -1; //where we are in the stack
    data = new T[MAX_ITEMS];
    max_size = MAX_ITEMS;

}

template <class T>
Stack<T>::Stack(int size)
{
    top = -1;
    data = new T[size];
    max_size = size;
}

template <class T>
Stack<T>::~Stack()
{
    delete[] data;
}

template <class T>
bool Stack<T>::IsFull() const
{
    return top == max_size -1;
}

template <class T>
bool Stack<T>::IsEmpty() const
{
}

template <class T>
void Stack<T>::Push(T item)
{
    if (IsFull()) // check if stack is full
    {
        throw FullStack();;
    }
    data[++top] = item; // add item to top of stack
}

template <class T>
void Stack<T>::Pop()
{
    if (IsEmpty())
    {
        throw EmptyStack();
        //throw std::out_of_range("Stack is empty");
    }
    --top; //remove the top value of the stack
    // return data[top--]; // for version where pop returns top
}

template <class T>
T Stack<T>::Top()
{
    if (IsEmpty())
    {
        throw EmptyStack();
    }
    return data[top];
}