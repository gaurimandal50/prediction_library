#ifndef QUEUE_H
#define QUEUE_H 1

#include "link.h"

#define queue_for_each(head, new_data) list_for_each(head)

node_t *init_queue();
void deinit_queue(node_t *head);
void enqueue(node_t *head, void *data);
void *dequeue(node_t *head);

#endif /* QUEUE_H */
