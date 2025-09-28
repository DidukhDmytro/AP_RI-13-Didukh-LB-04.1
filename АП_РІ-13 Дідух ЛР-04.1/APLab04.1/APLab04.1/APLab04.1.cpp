#include <iostream>
#include<cmath>

using namespace std;

int main()
{
	double i, N, S;

	cout << "N = "; cin >> N;
	S = 0;
	i = 1;

	while (i <= N)
	{
		S += (1.0 + i / N) / i * i;
		i++;
	}
	cout << S << endl;

	S = 0;
	i = 1;
	do
	{
		S += (1.0 + i / N) / i * i;
		i++;
	} while (i <= N);
	cout << S << endl;

	S = 0;
	i = 1;
	for (i = 1; i <= N; i++)
	{
		S += (1.0 + i / N) / i * i;
	}
	cout << S << endl;

	S = 0;
	i = 1;
	for (i = N; i >= 1; i--)
	{
		S += (1.0 + i / N) / i * i;
	}
	cout << S << endl;

	return 0;
}
