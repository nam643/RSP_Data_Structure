#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int x) : data(x), next(nullptr) {}
};

class LinkedList
{
private:
    Node *head;

public:
    LinkedList() : head(nullptr) {}

    void insertAtHead(int value)
    {
        Node *newNode = new Node(value);

        newNode->next = head;
        head = newNode;
    }

    void insertAtEnd(int value)
    {
        Node *newNode = new Node(value);

        if (!head)
        {
            head = newNode;
            return;
        }

        Node *tmp = head;
        while (tmp->next)
            tmp = tmp->next;

        tmp->next = newNode;
    }

    bool deleteValue(int value)
    {
        if (!head)
            return false;
        if (head->data == value)
        {
            Node *temp = head;
            head = head->next;
            delete temp;
            return true;
        }
        Node *current = head;
        while (current->next && current->next->data != value)
            current = current->next;
        if (!current->next)
            return false;
        Node *temp = current->next;
        current->next = temp->next;
        delete temp;
        return true;
    }

    void printList(){
        Node* tmp = head;
        while(tmp){
            cout<<tmp->data;
            tmp = tmp->next;
        }

        cout<<"\n";
    }
};