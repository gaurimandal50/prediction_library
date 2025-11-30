#include <stdio.h>
#include "queue.h"

node_t *init_queue() {
	return init_list();
}

void deinit_queue(node_t *head) {
	deinit_list(head);
	return;
}

void enqueue(node_t *head, void *data) {
	node_t *node = create_node(data);
	insert_at_end(head, node);
	return;
}

void *dequeue(node_t *head) {
	void *data = NULL;
	node_t *node = remove_from_beginning(head);
	if(node) {
		data = node->data;
		delete_node(node);
	}
	return data;
}
