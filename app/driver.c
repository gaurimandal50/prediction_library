#include <stdio.h>
#include <predict.h>
int main() {
	teach_ctx *ctx = NULL, *ctx2 = NULL;
	ctx = teachme_init();
	float y = 0;
//TESTS
/*
	//Predict power of 2
	train_new_data(ctx, 1, 2);
	train_new_data(ctx, 2, 4);
	train_new_data(ctx, 3, 8);
	train_new_data(ctx, 4, 16);
	train_new_data(ctx, 5, 32);
	train_new_data(ctx, 7, 128);
	y = predict_data(ctx, 6);
*/

/*
	//Predict square
	train_new_data(ctx, 1, 1);
	train_new_data(ctx, 2, 4);
	train_new_data(ctx, 3, 9);
	train_new_data(ctx, 4, 16);
	train_new_data(ctx, 5, 25);
	train_new_data(ctx, 6, 36);
	train_new_data(ctx, 8, 64);
	train_new_data(ctx, 9, 81);
	y = predict_data(ctx, 10);
*/

/*
	//Predict cube
	train_new_data(ctx, 1, 1);
	train_new_data(ctx, 2, 8);
	train_new_data(ctx, 3, 27);
	train_new_data(ctx, 4, 64);
	train_new_data(ctx, 5, 125);
	train_new_data(ctx, 6, 216);
	train_new_data(ctx, 8, 512);
	train_new_data(ctx, 9, 729);
	y = predict_data(ctx, 7);
*/

	//Predict arithmetic sequence e.g. 6, 11, 16, 21, 26, 31, 36, 41, 46, ... 
	train_new_data(ctx, 3, 16);
	train_new_data(ctx, 5, 26);
	train_new_data(ctx, 6, 31);
	train_new_data(ctx, 8, 41);
	train_new_data(ctx, 9, 46);
	y = predict_data(ctx, 7);

/*
	//Predict geometric sequence e.g. 5,10,20,40,80,160,320,...
	train_new_data(ctx, 2, 10);
	train_new_data(ctx, 3, 20);
	train_new_data(ctx, 4, 40);
	train_new_data(ctx, 6, 160);
	train_new_data(ctx, 7, 320);
	train_new_data(ctx, 8, 640);
	train_new_data(ctx, 10, 2560);
	y = predict_data(ctx, 9);
*/
	printf("Predicted output is approx. %f or %d\n", y, (int)y);

	teachme_deinit(ctx);
	return 0;
}
