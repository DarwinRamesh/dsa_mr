#include <iostream>

struct node{
	node* next = nullptr;
	node* prev = nullptr;
	int data = 0;
};

void add_node(node** first_node_ptr, int x);
void print_node(node* first_node);
int return_n_nodes(node* first_node);

int main(){
	std::cout << "DLL implementation.\n";

	node* first_node = new node;
	node** first_node_ptr = &first_node;

	add_node(first_node_ptr, 10);
	add_node(first_node_ptr, 20);
	add_node(first_node_ptr, 30);
	print_node(first_node);
	std::cout << "Active nodes = " << return_n_nodes(first_node) << "\n";

	return 0;
}

void add_node(node** first_node_ptr, int x){
	node* current_node = *first_node_ptr;
	node* new_node = new node;

	while(current_node->next != nullptr){
		current_node = current_node->next;
	}

	current_node->next = new_node;
	new_node->data = x;
	new_node->prev = current_node;
	new_node->next = nullptr;
	std::cout << "New node added.\n";
}

void print_node(node* first_node){
	node* current_node = first_node;

	while(current_node->next != nullptr){
		std::cout << current_node->data << ", ";
		current_node = current_node->next;
	}


	std::cout << current_node->data;

	std::cout << "| END\n";
}

int return_n_nodes(node* first_node){
	int n_node_val = 0;
	node* current_node = first_node;

	while(current_node->next != nullptr){
		n_node_val += 1;
		current_node = current_node->next;
	}

	return n_node_val;
}

void del_node(node** first_node_ptr, int x){
	node* current_node = *first_node_ptr;
	if (current_node == nullptr){
		std::cout << "No node to delete.";
		return;
	}
}
