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
Node* add1(Node* head){
    Node* reverseHead = reverseLL(head);
    Node* temp = reverseHead;
    int carry = 1;
    while(temp != NULL){
        temp->data = temp->data + 1;
        if(temp->data < 10){
            carry = 0;
            break;
        }
        else{
            temp->data = 0;
            carry = 1;
        }
        temp = temp->next;
    }
    reverseHead = reverseLL(reverseHead);
    if(carry == 1){
        Node* newNode = new Node(1);
        newNode->next = reverseHead;
        return newNode;
    }
    return reverseHead;
}
int helper(Node* head){
    Node* temp = head;
    if(temp == NULL){
        return 1;
    }
    int carry = helper(temp->next);
    temp->data = temp->data + 1;
    if(temp->data < 10){
        return 0;
    }
    temp->data = 0;
    return 1;
}
Node* Add1Optimal(Node* head){
    int carry = helper(head);
    if(carry = 1){
        Node* newNode= new Node(1);
        newNode->next = head;
        return newNode;
    }
    return head;
}
int main()
{
    vector<int> arr = {9,9,9};
    Node *head = convertArr2LL(arr);
    // head = add1(head);
    head = Add1Optimal(head);

    printLL(head);  
}

   