#include <iostream>
using namespace std;

struct Node {
	int data;
	Node* next;
};
 
void insert(Node** root, int item){
	Node* temp = new Node;
	Node* ptr;
	temp->data = item;
	temp->next = NULL;

	if (*root == NULL)
		*root = temp;
	else {
		ptr = *root;
		while (ptr->next != NULL)
			ptr = ptr->next;
		ptr->next = temp;
	}
}

void display(Node* root){
	while (root != NULL) {
		cout << root->data << " ";
		root = root->next;
	}
}

Node *arrayToList(int arr[], int n){
	Node *root = NULL;
	for (int i = 0; i < n; i++)
		insert(&root, arr[i]);
	return root;
	}
	

int main(){
	int a[1000];
	int n;
	cin>>n;
	for (int i=0; i<n; i++){
		cin>>a[i];
	}
	
	Delete(&head);
	Node* root = arrayToList(a, n);
	display(root);
	return 0;
}

