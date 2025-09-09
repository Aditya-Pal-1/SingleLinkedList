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
    mover->next =head;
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
Node* detectStartLoopBrute(Node* head){
    Node* temp = head;
    map<Node*, int>mp;
    while(temp != NULL){
        if(mp.find(temp) != mp.end()){
            return temp;
        }
        mp[temp] = 1;
        temp = temp->next;
    }
    return NULL;
}
Node* detectStartLoopOptimal(Node* head){
    Node* slow = head;
    Node* fast = head;
    while(fast != NULL && fast->next != NULL){
        slow = slow->next;
        fast = fast->next->next;
        if(slow == fast){
            slow = head;
            while(slow != fast){
                slow = slow->next;
                fast = fast->next;
            }
            return slow;
        }
    }
    return NULL;
}


int main(){
    vector<int>arr ={21,13,12,98,82,5,1,8};
    Node* head = convertArr2LL(arr);
    // Node* startLoop = detectStartLoopBrute(head);
    Node* startLoop = detectStartLoopOptimal(head);
    // cout<< startLoop->data <<endl;
    cout<< startLoop->data <<endl;
    // cout<<detectLoopOptimal(head)<<endl;
    // printLL(head);
}