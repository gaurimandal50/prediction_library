#include <stdlib.h>
#include "lagrange.h"
#include "queue.h"

#include <stdio.h>

static float calculate_lagrange_term(node_t *head, dataset_t data, float x) {
	float y = data.y;
	dataset_t *node;
	queue_for_each(head, node) {
		node = head->data;
		if(node->x != data.x) {
			y *= (x - node->x) / ( data.x - node->x );
		}
	}

	return y;
}

float calculate_lagrange(node_t *head, float x) {
	float y = 0.0;
	node_t *node = head;
	dataset_t *data = NULL;
	queue_for_each(node, data) {
		data = node->data;
		y += calculate_lagrange_term(head, *data, x);
	}

	return y;
}

void add_new_dataset(node_t *head, float x, float y) {
	dataset_t *data = malloc(sizeof(dataset_t));
	if(data) {
		data->x = x;
		data->y = y;
		enqueue(head, data);
	}

	return;
}

node_t *lagrange_init() {
	return init_queue();
}

void lagrange_deinit(node_t *head) {
	if(!head) {
		printf("Empty context");
		return;
        }
	if(head->next) {
		node_t *node = head->next;
		dataset_t *data = NULL;
		queue_for_each(node, data) {
			data = dequeue(head);
			node = head; //to avoid node->next in queue_for_each macro throwing segmentation fault as current node gets freed in dqeueue. So valid node->next is head->next
			if(data) {
				//free(data);
			}
		}
	}

	deinit_queue(head);

	return;
}
