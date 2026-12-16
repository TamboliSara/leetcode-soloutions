# STACK12 - Rating 450

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Peek, isEmpty, isFull

The `peek`, `isEmpty`, and `isFull` are some other functions used in stacks.

-

 **peek** - This function allows you to look at the element at the top of the stack. It's a way to inspect the next item that would be removed if a pop operation were to be performed.

- **For a stack** : Peek would return the last item added (since stacks follow Last In, First Out order).
-

 **isEmpty** - This function checks whether a data structure (like a stack, queue, list, etc.) contains any elements or not.

- If the data structure contains no elements, `isEmpty` returns true.
- If there is at least one element in the data structure, `isEmpty` returns false.
-

 **isFull** - This function is typically relevant for a fixed size stack. It allows you to determine if the data structure has reached its maximum capacity.

### Task
- You are given implementation of peek,isEmpty and isFull function of stack
- Peek function return the element present in the peek of stack in case stack is empty it returns -1.
- isFull fuction return 1 if the stack is full and return 0, if the stack is not full.
- Fill the dash present in the function and submit the code.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T07:00:43.507Z  

```cpp
int peek(){
    if(top >= 0){
        int ele = a[top];
        cout<<"Peeked: "<<ele<<"\n";
        return  top;
    }
    else{
        cout<<"Stack is empty. Cannot peek.\n";
        return  top;
    }
}

int isEmpty(){
    return top == -1;
}

int isFull(){
    if(top >= MAX_SIZE){
        return  top;
    }
    else{
        return top;
    }
}

```

---

[View on CodeChef](https://www.codechef.com/problems/STACK12)