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
Node* ReverseLLBrute(Node* head){
    Node* temp = head;
    stack<int>st;
    while(temp!=NULL){
        st.push(temp->data);
        temp = temp->next;
    }
    temp = head;
    while(temp!= NULL){
        temp->data = st.top();
        st.pop();
        temp = temp->next;
    }
    return head;
}
Node* ReverseLLOptimal(Node* head){
    Node* temp = head;
    Node* prev  = NULL;
    while(temp != NULL){
        Node* front = temp->next;
        temp->next = prev;
        prev=temp;
        temp = front;
    }
    return prev;
}
Node* reverseUsingRec(Node* head){
    if(head ==NULL || head->next == NULL){
        return head;
    }
    Node* newNode = reverseUsingRec(head->next);
    Node* front = head->next;
    front->next = head;
    head->next = nullptr;
    return newNode;
}
int main(){
    vector<int>arr ={21,13,12,98,82,5,1,8};
    Node* head = convertArr2LL(arr);
    // head = ReverseLLBrute(head);
    // head = ReverseLLOptimal(head);
    head = reverseUsingRec(head);
    printLL(head);
}