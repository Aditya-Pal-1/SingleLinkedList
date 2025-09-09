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
int countLen(Node* head){
    map<Node*, int>mp;
    Node* temp = head;
    int cnt = 1;
    while(temp != NULL){
        if(mp.find(temp) != mp.end()){
            int val = mp[temp];
            return cnt - val;
        }
        mp[temp] = cnt;
        cnt++;
        temp = temp->next;
    }
    return 0;
}
int getLen(Node* slow, Node* fast){
    int cnt = 1;
    fast = fast->next;
    while(slow != fast){
        cnt++;
        fast = fast->next;
    }
    return cnt;
}
int CountLenofLoopOptimal(Node* head){
    Node* slow = head;
    Node* fast = head;
    while(fast != NULL && fast->next != NULL){
        slow = slow->next;
        fast = fast->next->next;
        if(slow == fast){
            return getLen(slow,fast);
        }
    }
    return 0;
}


int main(){
    vector<int>arr ={21,13,12,98,82,5,1,8};
    Node* head = convertArr2LL(arr);
    // cout<<countLen(head);
    cout<<CountLenofLoopOptimal(head);
    // printLL(head);
}