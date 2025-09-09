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

Node* findKthNode(Node* head, int k){
     k-=1;
    Node* temp = head;
    while(temp != NULL && k>0){
        k--;
        temp = temp->next; 
    }
    return temp;
}
Node* rotateLL(Node* head, int k){
    Node* tail = head;
    int len =1;
    while(tail->next != NULL){
        len++;
        tail = tail->next;
    }
    if(k%len == 0) return head;
    k = k%len;
    Node* newNode = findKthNode(head,len-k);
    tail->next = head;
    head = newNode->next;
    newNode->next = NULL;
    return head;
}                       

int main()
{
    vector<int> arr = {1,2,3,4,5};
    Node *head = convertArr2LL(arr);
    head =rotateLL(head,2);
    printLL(head);  
}

   