#include <stdio.h>
#include <math.h>


float	t0;
float	t1;


float ds[] = {240000, 3650, 139800, 3800, 150500, 4400, 185530, 4450, 176000, 5250, 114800, 5350, 166800, 5800, 89000, 5990, 144500, 5999, 84000, 6200, 82029, 6390, 63060, 6390, 74000, 6600, 97500, 6800, 67000, 6800, 76025, 6900, 48235, 6900, 93000, 6990, 60949, 7490, 65674, 7555, 54000, 7990, 68500, 7990, 22899, 7990, 61789, 8290};


float estimatePrice(float mileage)
{
	return t0 + (t1 * mileage);
}

void train()
{

	for (size_t i = 0; i < 49; i = i + 2)
	{
		float guess = estimatePrice(ds[i]);
		float actual = ds[i + 1];
		float error = actual - guess;
		printf("%f, %f, error=%f\n", guess, actual, error);
	}
}

int main()
{
	t0 = 0;
	t1 = 1;
	train();
}




