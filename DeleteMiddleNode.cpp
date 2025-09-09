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
Node* deleteMiddleNodeBrute(Node* head){
    int cnt = 0;
    Node* temp = head;
    while(temp != NULL){
        cnt++;
        temp = temp->next;
    }
    int res = (cnt/2);
    temp = head;
    while(temp != NULL){
        res--;
        if(res == 0){
            Node* middle = temp->next;
            temp->next = temp->next->next;
            delete middle;
            return head;
        }
        temp = temp->next;
    }
}
Node* deleteMiddleNodeOptimal(Node* head){
    if(head == NULL || head->next == NULL){

        return NULL;
    }
    Node* slow = head;
    Node* fast = head;
    fast = fast->next->next;
    while(fast != NULL && fast->next != NULL){
        slow  = slow->next;
        fast = fast->next->next;
    }
    Node* deleteNode = slow->next;
    slow->next = slow->next->next;
    delete deleteNode;
    return head;
}
int main(){
    // vector<int>arr ={1,2,3,4,5,6 };
    vector<int>arr ={1,2};
    Node* head = convertArr2LL(arr);
    // head = deleteMiddleNodeBrute(head);
    head = deleteMiddleNodeOptimal(head);
    printLL(head);
}