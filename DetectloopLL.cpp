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
    // mover->next =head;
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
bool detectLoopBrute(Node* head){
    Node* temp = head;
    map<Node* , int>mp;
    while(temp != NULL){
        if(mp[temp] == 1){
            cout<<"True";
            return true;
        }
        else{
            mp[temp] = 1;
        }
        temp = temp->next;
    }
    return false;
}
bool detectLoopOptimal(Node* head){
    Node* slow = head;
    Node* fast = head;
    while(fast != NULL && fast->next != NULL){
        slow = slow->next;
        fast = fast->next->next;
        if(fast == slow){
            return true;
        }
    }
    return false;
}


int main(){
    vector<int>arr ={21,13,12,98,82,5,1,8};
    Node* head = convertArr2LL(arr);
    // cout<<detectLoopBrute(head)<<endl;
    cout<<detectLoopOptimal(head)<<endl;
    printLL(head);
}