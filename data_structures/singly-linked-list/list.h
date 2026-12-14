#ifndef LIST_H
#define LIST_H

typedef struct node_t{
	int data;
	struct node_t *next;
}node_t;

typedef struct list_t{
	node_t *head;
}list_t;

list_t *init_list();
void append_list(list_t *list, int data);
void free_list (list_t **list);
void display_list(list_t *list);

#endif
