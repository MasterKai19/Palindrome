#include <bits/stdc++.h>
using namespace std;

int arr[100], front, rear;

void push(int x){
    if (front >= 99){
        cout << "Queue overflow\n";
    }
    else{
        front++;
        arr[front] = x;
    }
}

int pop(){
    if (rear > front){
        cout << "Queue underflow\n";
    }
    else{
        int y = arr[rear];
        rear++;
        return y;
    }
}

int main()
{
    front = -1;
    rear = 0;
    int total_digits;
    cin >> total_digits;

    for (int i=0; i<total_digits; i++){
        int temp;
        cin >> temp;
        push(temp);
    }

    int check = 1;
    for (int i=0; i<total_digits; i++){
        if(arr[i] != pop()){
            check = 0;
        }
    }

    cout << check;
    return 0;
}
