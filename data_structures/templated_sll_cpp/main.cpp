#include <iostream>
#include <any>
#include <vector>
#include <print>

struct node{
	std::any data;
	node *next = nullptr;
};

struct list{
	node *head = nullptr;
}list;

template <typename T>
auto Init_List(T)->T*;

template <typename T>
auto Append_List(struct list *get_list, std::any data)->void;

auto main()->int{
	struct list list;

	std::cout << "Linked list with only templates.\n";
	auto new_list = Init_List(list);

	Append_List<int>(new_list, 12);
	Append_List<float>(new_list, 14.001f);
	Append_List<const char*>(new_list, "Darwin");
	Append_List<std::string>(new_list, std::string("std::string literal"));
	Append_List<std::vector<std::string>>(new_list, std::vector<std::string>{"Darwin", "Darwin2"});
}

template <typename T>
auto Init_List(T)->T*{
	std::cout << "Creating list\n";
	auto new_list = new(T);
	std::cout << "List succesfuly created of size : " << sizeof(T) << " bytes\n";
	return new_list;
}

template <typename T>
auto Append_List(struct list *get_list, std::any data)->void{
	auto cur_head = get_list->head;
	T template_type = std::any_cast<T>(data);
	if(cur_head == nullptr){
		auto new_head = new(node);
		new_head->data = template_type;
		std::println("Data : {}", template_type);
		return;
	}
	while(cur_head->next != nullptr){
		cur_head = cur_head->next;
	}
	auto new_node = new(node);
	new_node->data = template_type;
	std::println("Data : {}", template_type);
	return;
}

template <typename T>
auto Print_List(struct list *get_list){
	
}
