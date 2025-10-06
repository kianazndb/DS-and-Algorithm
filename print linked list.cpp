// A simple C++ program for
// traversal of a linked list

#include <bits/stdc++.h>
using namespace std;

class Node {
public:
	int data;
	Node* next;
};

// This function prints contents of linked list
// starting from the given node
void printList(Node* n)
{
	while (n != NULL) {
		cout << n->data << " ";
		n = n->next;
	}
}

// Driver's code
int main()
{
	Node* head = NULL;
	Node* second = NULL;


	// allocate 3 nodes in the heap
	head = new Node();
	
	head->data = 1; // assign data in first node
	head->next = second; // Link first node with second

	// Function call
	printList(head);

	return 0;
}

// This is code is contributed by rathbhupendra
