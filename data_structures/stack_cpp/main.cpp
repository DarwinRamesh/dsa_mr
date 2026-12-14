#include <iostream>

struct element_t{
	std::string content;
	element_t* next = nullptr;
}element;

struct stack_t{
	int n_size = 0;
	element_t* head = nullptr;
}stack;

stack_t* init_stack();
void push_stack(stack_t* stack, std::string data);
void pop_stack(stack_t* stack);
void free_stack(stack_t* stack);

int main(){
	stack_t* stack1 = init_stack();
	push_stack(stack1, "Readible");
	push_stack(stack1, "Be");
	push_stack(stack1, "Should");
	push_stack(stack1, "Sentence");
	push_stack(stack1, "This");
	push_stack(stack1, "Then");
	push_stack(stack1, "Implemented");
	push_stack(stack1, "Properly");
	push_stack(stack1, "Was");
	push_stack(stack1, "Stack");
	push_stack(stack1, "The");
	push_stack(stack1, "If");
	pop_stack(stack1);
	pop_stack(stack1);
	pop_stack(stack1);
	pop_stack(stack1);
	pop_stack(stack1);
	pop_stack(stack1);
	pop_stack(stack1);
	pop_stack(stack1);
	pop_stack(stack1);
	pop_stack(stack1);
	pop_stack(stack1);
	pop_stack(stack1);
	free_stack(stack1);
	delete stack1;
	return 0;
}

stack_t* init_stack(){
	stack_t* new_stack = new stack_t;
	element_t* head = new element_t;
	new_stack->head = head;
	std::cout << "New stack initialised...\n";
	return new_stack;
	delete head;
}

void push_stack(stack_t* stack, std::string data){
	element_t* cur_el = stack->head;
	if(cur_el == nullptr || cur_el == NULL){
		element_t* new_el = new element_t;
		new_el->content = data;
		new_el->next = nullptr;
		cur_el->next = new_el;
		std::cout << "Pushed to stack : " << data << std::endl;
	}
	while(cur_el->next != nullptr){
		cur_el = cur_el->next;
	}
	element_t* new_el = new element_t;
	new_el->content = data;
	new_el->next = nullptr;
	cur_el->next = new_el;
	std::cout << "Pushed to stack : " << data << std::endl;
}

void pop_stack(stack_t* stack){
	element_t* cur_el = stack->head;
	element_t* temp_el;
	while(cur_el->next != nullptr || cur_el->next != NULL){
		temp_el = cur_el;
		cur_el = cur_el->next;
	}
	std::cout << "Popped stack : " << cur_el->content << std::endl;
	delete cur_el;
	temp_el->next = nullptr;
}

void free_stack(stack_t* stack){
	element_t* cur_el = stack->head;
	element_t* temp_el = cur_el;
	while(cur_el->next != nullptr){
		delete cur_el;
		cur_el = temp_el->next;
		temp_el = cur_el;
	}
	delete temp_el;
}
