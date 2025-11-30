// Por Jaime Merino
#include <iostream>
#include <vector>
using namespace std;

int partition(vector<double> &arr, int low, int high, bool asc = true)
{
    double pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        bool comparacion = asc ? (arr[j] <= pivot) : (arr[j] >= pivot);
        if (comparacion)
        {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(vector<double> &arr, int low, int high, bool asc = true)
{
    if (low < high)
    {
        int pi = partition(arr, low, high, asc);
        quickSort(arr, low, pi - 1, asc);
        quickSort(arr, pi + 1, high, asc);
    }
}

int main()
{
    int n;
    cout << "Ingrese cantidad de calificaciones: ";
    cin >> n;

    vector<double> notas(n);
    cout << "Ingrese las calificaciones:\n";
    for (int i = 0; i < n; i++)
        cin >> notas[i];

    quickSort(notas, 0, n - 1, true); // menor a mayor

    cout << "\nCalificaciones ordenadas:\n";
    for (double x : notas)
        cout << x << " ";

    cout << "\n\nNota minima: " << notas.front();
    cout << "\nNota maxima: " << notas.back();

    cout << "\nTop 3:\n";
    int start = max(0, n - 3);
    for (int i = n - 1; i >= start; i--)
        cout << notas[i] << " ";
    cout << "\n";

    return 0;
}