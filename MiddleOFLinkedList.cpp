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
Node* MiddleOfLLBrute(Node* head){
    Node* temp = head;
    int cnt = 0;
    while(temp != NULL){
        cnt++;
        temp = temp->next;
    }
    int middleNode = (cnt/2+1);
    temp = head;
    while(temp != NULL){
        middleNode--;
        if(middleNode == 0){
            return temp;
        }
        temp = temp->next;
    }
    // TC O(2N) sc = O(1);
}
Node* MiddleNodeOffLLOptimal(Node* head){
    Node* slow = head;
    Node* fast = head;
    while(fast != NULL && fast->next != NULL){
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
    // TC O(n/2);
}

int main(){
    vector<int>arr ={21,13,12,98,82,5,1,8};
    Node* head = convertArr2LL(arr);
    Node* middle = MiddleOfLLBrute(head);
    cout<<middle->data<<endl;
    Node* MiddleNode = MiddleNodeOffLLOptimal(head);
    cout<<MiddleNode->data<<endl;
    printLL(head);
}