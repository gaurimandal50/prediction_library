**Utility:**

To create libpredict.so and a driver app.

\$ make

\$ LD_LIBRARY_PATH=. ./driver

It produces libpredict.so and a driver application to test the library.

**About:**

The driver.c has various examples to test simple sequence prediction e.g. power of N sequence, arithmetic sequence, geometric sequence. To test other sequences, users need to modify the driver.c to train some known data-points and predict unknown data-points.

The libpredict.so is a simple single variable predictor library that learns simple patterns from available dataset and predicts unknown data using that pattern. It employs Lagrange interpolation to predict data-points and doesn't hardcode any specific sequence logic in the code.

For example, in geometric sequence 5,10,20,30,...,120,240,...

The library can easily predict missing data 60 which should come after 30.

**Applications:**

Sensor value prediction in embedded systems

Smooth actuator movement in very limited resource systems like MCUs where other advanced AI/ML frameworks can't be employed.

**Limitations:**

Due to the limitation of int, float data types in storing very large or very small numbers, the library can't work properly for complex patterns. Also, the interpolation itself becomes unstable for higher degree polynomials.

Currently implemented for single variable prediction only

Not meant for complex machine-learning tasks.

**Future works:**

The library can be enhanced to handle multiple variable sequence predictions. Employing some custom data types that can handle very large and very small numbers, the accuracy can be highly improved.
