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
Node* deleteNthNodeBrute(Node* head, int n){
    int cnt = 0;
    Node* temp = head;
    while(temp != NULL){
        cnt++;
        temp = temp->next;
    }
    if(cnt  == n){
        Node* newNode = head->next;
        delete head;
        return newNode;
    }
    int res = cnt - n;
    temp = head;
    while(temp != NULL){
        res--;
        if(res == 0){
            break;
        }
        temp = temp->next;
    }
    Node* deleteNode = temp->next;
    temp->next = temp->next->next;
    delete deleteNode;
    return head;
   
}
Node* deleteNthNodeOptimal(Node* head, int n){
    Node* fast = head;
    for(int i = 1; i <= n ; i++){
        fast = fast->next;
    }
    if (fast == NULL) {
        Node* newHead = head->next;
        delete head;
        return newHead;
    }
    Node* slow = head;
    while(fast->next != NULL){
        slow = slow->next;
        fast = fast->next;
    }
    Node* deleteNode = slow->next;
    slow->next = slow->next->next;
    delete deleteNode;
    return head;
}
int main(){
    vector<int>arr ={1,2,3,4,5};
    Node* head = convertArr2LL(arr);
    head = deleteNthNodeBrute(head,5);
    printLL(head);
}