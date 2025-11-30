driver: libpredict.so
	@echo "Creating predictor app"
	gcc ./app/driver.c -L. -lpredict -I. -o driver

libpredict.so: lagrange.c  link.c  queue.c  predict.c
	@echo "Creating library libpredict.so"
	gcc -fPIC -c lagrange.c  link.c  queue.c  predict.c
	gcc -shared -o libpredict.so lagrange.o link.o queue.o predict.o

clean:
	@echo "Removing predict app and libpredict.so library"
	rm -rf driver libpredict.so *.o
