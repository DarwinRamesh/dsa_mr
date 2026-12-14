/*
	Copyright (C) 2026 Darwin Ramesh (darwinr on codeberg)

	Permission to use, copy, modify, and/or distribute this software for any
	purpose with or without fee is hereby granted.

	THE SOFTWARE IS PROVIDED "AS IS" AND THE AUTHOR DISCLAIMS ALL WARRANTIES WITH
	REGARD TO THIS SOFTWARE INCLUDING ALL IMPLIED WARRANTIES OF MERCHANTABILITY
	AND FITNESS. IN NO EVENT SHALL THE AUTHOR BE LIABLE FOR ANY SPECIAL, DIRECT,
	INDIRECT, OR CONSEQUENTIAL DAMAGES OR ANY DAMAGES WHATSOEVER RESULTING FROM
	LOSS OF USE, DATA OR PROFITS, WHETHER IN AN ACTION OF CONTRACT, NEGLIGENCE OR
	OTHER TORTIOUS ACTION, ARISING OUT OF OR IN CONNECTION WITH THE USE OR
	PERFORMANCE OF THIS SOFTWARE.

	Contact me for any enquiries at darwinramesh2110@gmail.com or darwinramesh2110@proton.me
*/

/*
 	Naive implementation, do not use in real-world projects.
*/

#include "list.h"
#include <stdio.h>
#include <stdlib.h>

list_t *init_list() {
	list_t *new_list = (list_t*)malloc(sizeof(list_t));
	new_list->head = NULL;
	fprintf(stdout, "Created new list.\n");
	return new_list;
}

void free_list (list_t **list){
	if(list == NULL || *list == NULL){
		fprintf(stdout, "List passed is NULL.\n");
		return;
	}
	node_t* cur_node = (*list)->head;
	node_t* temp_node = (*list)->head;
	while(cur_node != NULL){
		temp_node = cur_node->next;
		free(cur_node);
		cur_node = temp_node;
	}
	free(*list);
	*list = NULL;
	fprintf(stdout, "Freed memory!\n");
}

void append_list(list_t *list, int data){
	if(list == NULL){
		fprintf(stderr, "List passed is null/\n");
		return;
	}
	node_t *cur_head = list->head;
	if(list == NULL){
		fprintf(stderr, "Passed list is NULL.\n");
		exit(1);
	if(cur_head == NULL){
		node_t *new_node = (node_t*)malloc(sizeof(node_t));
		new_node->data = data;
		new_node->next = NULL;
		list->head = new_node;
		fprintf(stdout, "Appended list with data : %d\n", data);
		return;
	}else{
		while(cur_head->next != NULL){
			cur_head = cur_head->next;
		}
		node_t *new_node = (node_t*)malloc(sizeof(node_t));
		new_node->data = data;
		new_node->next = NULL;
		cur_head->next = new_node;
		fprintf(stdout, "Appended list with data : %d\n", data);
	}
	return;
	}
}

void display_list(list_t *list) {
	if(list == NULL){
		fprintf(stderr, "List passed is null.\n");
		return;
	}
	node_t *cur_node = list->head;
	int index = 0;
	if (cur_node == NULL){
		fprintf(stdout, "List is empty.\n");
		return;
	}
	if (cur_node != NULL && cur_node->next == NULL){
		fprintf(stdout, "[%d] : [%d]\n", index, cur_node->data);
		return;
	}
	while(cur_node->next != NULL){
		fprintf(stdout, "[%d] : [%d]\n", index, cur_node->data);
		index += 1;
		cur_node = cur_node->next;
		if(cur_node->next == NULL){
			fprintf(stdout, "[%d] : [%d]\n", index, cur_node->data);
		}
	}
}
