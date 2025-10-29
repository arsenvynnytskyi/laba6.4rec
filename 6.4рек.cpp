#include <iostream>

using namespace std;

void createmass(double *a, int n, int i);
void printmass(double *a, int n, int i);
double multiplication(double  *a, int start, int finish, double reasult);
int absmax(double *a, int n, int max);
int absmin(double *a, int n, int max);
void sort(double *a, int n, int i, int j);
double sum(double* a, int n, double reasult);

int main()
{
	srand((unsigned)time(NULL));

	int n;
	
	cin >> n;
	
	double *a = new double[n];
	
	createmass(a, n, n);
	cout << "a[" << n << "] = {";
	printmass(a, n, n);
	cout << "}" << endl;
	
	double finish = absmax(a, n - 1, n - 1);
	double start = absmin(a, n - 1, n - 1);
	
	

	if (start > finish)
	{
		int temp = start;
		start = finish;
		finish = temp;
	}
	
	cout << "Sum = " << sum(a, n, 0) << endl;
	cout << "Multiplication of elements: " << multiplication(a, start, finish, 1) << endl;
	
	sort(a, n, 0, 0);
	
	cout << "Sorted mass: {";
	printmass(a, n, n);
	cout << "}" << endl;

	delete[] a;
	return 0;
}
void createmass(double *a, int n, int i)
{
	if (n <= 0) 
		
		return;

	else
		a[i - n] = 2 * 10 * 1.0 * rand() / RAND_MAX - 10;
		createmass(a, n - 1, i);
}
void printmass(double *a, int n, int i)
{
	if (n <= 0)
	
		return;
	
	else
	{
		cout << a[i - n] << " ";
		printmass(a, n - 1, i);
	}
}
double multiplication(double  *a, int start, int finish, double reasult)
{
	if (finish - start == 0 || finish - start == 1)

		return reasult;
	
	else
	{
		if (start > finish)

			return reasult;

		else

			reasult *= a[start + 1];

		return multiplication(a, start + 1, finish, reasult);
	}
}
int absmax(double* a, int n, int max)
{
	if (n <= 0)

		return max;

	else

		if (abs(a[n - 1]) > abs(a[max]))
		{
			max = n - 1;

			return absmax(a, max, max);
		}
		else

			return absmax(a, n - 1, max);
}
int absmin(double* a, int n, int min)
{
	if (n <= 0)

		return min;

	else

		if (fabs(a[n - 1]) < fabs(a[min]))
		{
			min = n - 1;

			return absmin(a, min, min);
		}
		else

			return absmin(a, n - 1, min);
}
double sum(double* a, int n, double reasult)
{
	if (n <= 0)
		return reasult;
	else
	{
		if (a[n - 1] > 0)
		{
			reasult += a[n - 1];

			return sum(a, n - 1, reasult);
		}
		else
		{
			return sum(a, n - 1, reasult);
		}
	}
}
void sort(double* a, int n, int i, int j)
{
	if (i >= n - 1)
		return;
	else
	{
		if (j >= n - i - 1)
			sort(a, n, i + 1, 0);
		else
		{
			if (a[j] > a[j + 1])
			{
				double temp = a[j];
				a[j] = a[j + 1];
				a[j + 1] = temp;
			}
			sort(a, n, i, j + 1);
		}
	}
}