#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    public:
    Node(int data1,Node* next1){
        data = data1;
        next = next1;
    }
    public:
    Node(int data1){
        data = data1;
        next=nullptr;
    }
};
Node* convertArr2LL(vector<int>&arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for(int i =1; i<arr.size();i++){
        Node* temp = new Node(arr[i]);
        mover->next= temp;
        mover = temp;
    }
    return head;
}
void printLL(Node* head){
    Node* temp = head;
    while(temp){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}
Node* reverLL(Node* slow){
    Node* temp = slow;
    Node* prev = NULL;
    while(temp != NULL){
        Node* front = temp->next;
        temp->next = prev;
        prev = temp;
        temp = front;
    }
    return prev;
}
bool isPalidrome(Node* head){
    Node* slow = head;
    Node* fast = head;
    while(fast->next != NULL && fast->next->next != NULL){
        slow = slow->next;
        fast = fast->next->next;
    }
    Node* newNode = reverLL(slow->next);
    Node* first  = head;
    Node* second = newNode;
    while(second != NULL){
        if(first->data != second->data){
            reverLL(newNode);
            return 0;
        }
        first = first->next;
        second = second->next;
    }
    reverLL(newNode);
    return 1;
}


int main(){
    vector<int>arr ={21,13,12,98,82,5,1,8};
    // vector<int>arr ={1,2,3,3,2,1};
    Node* head = convertArr2LL(arr);
    // head = ReverseLLBrute(head);
    // head = ReverseLLOptimal(head);
    // head = reverseUsingRec(head);
    cout<<isPalidrome(head)<<endl;
    printLL(head);
}