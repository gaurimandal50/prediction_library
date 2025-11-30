/*"Only implements functions required by stack and queue."*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "link.h"

#define get_end(head) while(head->next) head = head->next
node_t *create_node(void *data) {
	node_t *node = malloc(sizeof(node_t));
	if(!node) {
		printf("malloc failed\n");
	} else {
		memset(node, 0, sizeof(node_t));
		node->data = data;
	}
	return node;
}

void delete_node(node_t *node) {
	if(node) {
		free(node);
	}
	return;
}

node_t *init_list() {
	/*only for allocating head node*/
	return create_node(0);
}

void deinit_list(node_t *head) {
	/*only for de-allocating head node*/
	delete_node(head);
	return;
}

void insert_at_end(node_t *head, node_t *node) {
	if(!head || !node) {
		printf("Either head or node is NULL\n");
		return;
	}

	get_end(head);
	head->next = node;
	return;
}

node_t *remove_from_end(node_t *head) {
	/*Only removes from the list and does not free the node*/
	if(!head) {
		printf("head is NULL\n");
		return NULL;
	}
	head = head->next; //Avoiding first node 
	node_t *prev = head;
	while(head->next) {
		prev = head;
		head=head->next;
	}
	prev->next = NULL;
	return head;	
}

node_t *remove_from_beginning(node_t *head) {
	/*Only removes from the list and does not free the node*/
	if(!head) {
		printf("head is NULL\n");
		return NULL;
	}
	if(head->next) {
		node_t *first = head->next; //Avoiding first node
		head->next = head->next->next;
		head = first;
	} else {
		head = head->next; //Avoiding first node 
	}
	return head;	
}
