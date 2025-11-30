#ifndef TEACHME_H
#define TEACHME_H 1
#include "lagrange.h"

typedef node_t teach_ctx;

teach_ctx *teachme_init();
void train_new_data(teach_ctx *ctx, float x, float y);
float predict_data(teach_ctx *ctx, float x);
void teachme_deinit(teach_ctx *ctx);

#endif /* TEACHME_H */
