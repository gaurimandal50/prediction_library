#include <stdio.h>
#include "predict.h"
teach_ctx *teachme_init() {
	return lagrange_init();
}

void train_new_data(teach_ctx *ctx, float x, float y) {
	if(!ctx) {
		printf("Empty context");
		return;
	}
	add_new_dataset(ctx, x,y);
	return;
}

float predict_data(teach_ctx *ctx, float x) {
	if(!ctx || !ctx->next) {
		printf("Empty context");
		return -1;
	}
	//leaving first node as it is for head only
	return calculate_lagrange(ctx->next, x);
}

void teachme_deinit(teach_ctx *ctx) {
	if(!ctx) {
		printf("Empty context");
		return;
	}
	lagrange_deinit(ctx);
	return;
}
