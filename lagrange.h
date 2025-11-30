#ifndef LAGRANGE_H
#define LAGRANGE_H 1
#include "link.h"

typedef struct dataset {
	float x;
	float y;
} dataset_t;

float calculate_lagrange(node_t *head, float x);
void add_new_dataset(node_t *head, float x, float y);
node_t *lagrange_init();
void lagrange_deinit(node_t *head);
#endif /* LAGRANGE_H */
