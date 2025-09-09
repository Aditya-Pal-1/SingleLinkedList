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
};
void printLL(Node* head){
    Node* temp = head;
    while(temp){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}
Node* deleteHead(Node* head){
      if(head == NULL){
        return NULL;
    }
    Node* temp = head;
    head = head->next;
    delete temp;
    return head;
}
Node* deleteTail(Node* head){
    if(head == NULL || head->next == NULL){
        return NULL;
    }
    Node* temp = head;
    while(temp->next->next != NULL){
        temp = temp->next;
    }
    delete temp->next;
    temp->next = NULL;
    return head;
}
Node* deleteKEl(Node* head, int k){
    if(head == NULL){
        return NULL;
    }
    if(k==1){
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    }
    int cnt = 0; Node* temp = head;
    Node* prev = NULL;
    while(temp != NULL){
        cnt++;
        if(cnt == k){
            prev->next = prev->next->next;
            delete temp;
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}
Node* deleteVal(Node* head, int k){
    if(head == NULL){
        return NULL;
    }
    if(head->data == k){
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    }
    int cnt = 0; Node* temp = head;
    Node* prev = NULL;
    while(temp != NULL){
        if(temp->data == k){
            prev->next = prev->next->next;
            delete temp;
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}
Node* inserAtHead(Node* head, int el){
    Node* temp = new Node(el,head);
    head = temp;
    return head;
}   
Node* insertAtTail(Node* head, int el){
    Node* temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    Node* x = new Node(el);
    temp->next = x;
    return head;
}
Node* insertAtPos(Node* head,int el, int pos){
    if(head ==NULL){
        if(pos==1){
            return new Node(el,head);
        }
        else{
            return 0;
        }
    }
    if(pos == 1){
        return new Node(el,head);
    }
    int cnt = 0;
    Node* temp = head;
    while (temp != NULL)
    {
        cnt++;
        if(cnt == pos-1){
            Node* newNode = new Node(el);
            newNode->next = temp->next;
            temp->next = newNode;
            break;
        }
        temp = temp->next;
    }
    return head;
}
Node* insertBeforVal(Node* head,int el, int pos){
    if(head ==NULL){
       return NULL;
    }
    if(head->data == pos){
        return new Node(el,head);
    }
    Node* temp = head;
    while (temp->next != NULL)
    {
        if( temp->next->data == pos ){
            Node* newNode = new Node(el);
            newNode->next = temp->next;
            temp->next = newNode;
            break;
        }
        temp = temp->next;
    }
    return head;
}
int main(){
    vector<int>arr ={21,5,1,8};
    Node* head = convertArr2LL(arr);
    printLL(head);
    // head = deleteHead(head);
    // printLL(head);
    // head = deleteTail(head);
    // head = deleteKEl(head,2);
    // head = deleteVal(head,5);
    // head = inserAtHead(head,13);
    // head = insertAtTail(head,13);
    // head = insertAtPos(head,13,5);
    head = insertBeforVal(head,13,8);
    printLL(head);
}