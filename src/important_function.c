#include <stdio.h>
#include <math.h>

double calc(double x){

	if (x == 0.0){
		return NAN;
	}

	double verh = 7e-3 * pow(x, 4) + ((22.8 * pow(fabs(x), 1.0/3.0) * (x >= 0 ? 1 : -1)) - 1000) * x + 3;
	double niz = pow(x, 2) / 2.0;

	if (niz == 0) {
		return NAN;
	}

	double chastvsego = verh / niz;

	if (10 +x <= 0.0) {
		return NAN;
	}
	
	double prod = x * pow(10 + x, 2.0 / x);

	double y = chastvsego - prod - 1.01;

	return y; 
}

int main(){
	double x;

	if (scanf("%lf", &x) != 1) {
		printf("n/a");
		return 1;
	}

	double y = calc(x);

	if (!isfinite(y)) {
		printf("n/a");
		return 1;
	}

	printf("%.1f", y);

	return 0;
}
