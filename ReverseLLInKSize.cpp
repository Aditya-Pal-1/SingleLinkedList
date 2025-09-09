#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int data;
    Node *next;

public:
    Node(int data1, Node *next1)
    {
        data = data1;
        next = next1;
    }

public:
    Node(int data1)
    {
        data = data1;
        next = nullptr;
    }
};
Node *convertArr2LL(vector<int> arr)
{
    Node *head = new Node(arr[0]);
    Node *mover = head;
    for (int i = 1; i < arr.size(); i++)
    {
        Node *newNode = new Node(arr[i]);
        mover->next = newNode;
        mover = newNode;
    }
    return head;
}
void printLL(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}
Node* reverseLL(Node* head){
    Node* temp = head;
    Node* prev = NULL;
    while(temp != NULL){
        Node* front = temp->next;
        temp->next = prev;
        prev = temp;
        temp = front;
    }
    return prev;
}
Node* findKthNode(Node* head, int k){
     k-=1;
    Node* temp = head;
    while(temp != NULL && k>0){
        k--;
        temp = temp->next; 
    }
    return temp;
}
Node* reverseKsize(Node* head, int k){
    Node* temp = head;
    Node* prevLast = NULL;
    while(temp != NULL){
        Node* KthNode = findKthNode(temp, k);
        if(KthNode == NULL){        
            if(prevLast) prevLast->next = temp;
            break;
        }
        Node* nextNode = KthNode->next;
        KthNode->next = NULL;
        reverseLL(temp);
        if(temp == head){
            head = KthNode;
        }
        else{
            prevLast->next = KthNode;
        }
        prevLast = temp;
        temp = nextNode;
    }
    return head;
}

int main()
{
    vector<int> arr = {1,2,3,4,5,6,7};
    Node *head = convertArr2LL(arr);
    head = reverseKsize(head, 3);
    printLL(head);  
}

   