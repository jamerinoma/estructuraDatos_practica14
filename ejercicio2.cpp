// Por Jaime Merino
#include <iostream>
#include <vector>
#include <string>
#include <limits>
using namespace std;

int partition(vector<string> &arr, int low, int high, bool asc = true)
{
    string pivot = arr[high];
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

void quickSort(vector<string> &arr, int low, int high, bool asc = true)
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
    cout << "Ingrese cantidad de nombres: ";
    cin >> n;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    vector<string> nombres;
    nombres.reserve(n);

    cout << "Ingrese los nombres (pueden llevar espacios):\n";
    for (int i = 0; i < n; i++)
    {
        string s;
        getline(cin, s);
        if (s.empty())
        {
            i--;
            continue;
        }
        nombres.push_back(s);
    }

    quickSort(nombres, 0, n - 1, true); // A-Z

    cout << "\nNombres ordenados alfabeticamente:\n";
    for (const auto &s : nombres)
        cout << s << "\n";

    return 0;
}