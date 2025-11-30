#ifndef LINK_H
#define LINK_H 1

typedef struct node {
	void *data;
	struct node *next;
} node_t;

node_t *create_node(void *data);
void insert_at_end(node_t *head, node_t *node);
node_t *remove_from_end(node_t *head);
node_t *remove_from_beginning(node_t *head);
void delete_node(node_t *head);
node_t *init_list();
void deinit_list(node_t *head);

#define list_for_each(head) for( ; head ; head = head->next )

#endif /*LINK_H*/
