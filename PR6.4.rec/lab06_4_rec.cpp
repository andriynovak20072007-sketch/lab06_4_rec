#include <iostream>
#include <iomanip>  
#include <cmath>    
#include <ctime>
using namespace std;
void generateArray(double a[], int n, double minVal, double maxVal, int i = 0)
{
    if (i == n) return;
    a[i] = minVal + (maxVal - minVal) * rand() / RAND_MAX;
    if (rand() % 7 == 0) a[i] = 0.0;
    generateArray(a, n, minVal, maxVal, i + 1);
}

void PrintArray(const double* a, int n, int i = 0)
{
    if (i == n)
    {
        cout << endl;
        return;
    }
    cout << " " << fixed << setprecision(2) << a[i];
    PrintArray(a, n, i + 1);
}

int CountPositive(const double* a, int n, int i = 0, int count = 0)
{
    if (i == n) return count;
        if (a[i] > 0)
            count++;
    return CountPositive(a, n, i + 1, count);
}

double SumAfterZero(const double* a, int n, int i = 1, double sum = 0)
{
    if (i == n) return sum;
    int lastZeroIndex = -1;
    if (a[i] == 0)
    {
        sum = 0;
        lastZeroIndex = i;
    }
        sum += a[i+1];
        return SumAfterZero(a, n, i + 1, sum);
}

double TransformArrayB(double* a, double* b, int n, int i = 0, int k = 0)
{
    if (i == n)
        return k;
    if (a[i] <= 1)
    {
        b[k] = a[i];
        return TransformArrayB(a, b, n, i + 1, k + 1);
    }
    else
    {
        int newK = TransformArrayB(a, b, n, i + 1, k);
        b[newK] = a[i];
        return newK + 1;
    }
}
void TransformArray(double* a, int n)
{
    double* b = new double[n];
    TransformArrayB(a, b, n);         
    for (int i = 0; i < n; ++i)          
        a[i] = b[i];
    delete[] b;
}

int main()
{
    srand(static_cast<unsigned>(time(0)));
    int n;
    cout << "Enter the array size: ";
    cin >> n;
    double* arr = new double[n];
    double* b = new double[n];

    generateArray(arr, n, -5, 5);
    cout << "Array: ";
    PrintArray(arr, n);
    int positive = CountPositive(arr, n);
    double sum = SumAfterZero(arr, n);
    cout << "Count of positiv: " << positive << endl;
    cout << "Sum after zero: " << sum << endl;
    TransformArray(arr, n);
    cout << "New array:";
    PrintArray(arr, n);
    delete[] arr;
    return 0;
}