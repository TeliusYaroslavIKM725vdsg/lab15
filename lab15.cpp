#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter n ";
    cin >> n;

    double massiv[100];
    for (int i = 0; i < n; i++)
        cin >> massiv[i];

    double odd[100];
    double even[100];
    int oddCount = 0; 
    int evenCount = 0;

    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) 
            odd[oddCount++] = massiv[i]; 
        else   
            even[evenCount++] = massiv[i];          
    }

    double temp;
    
    for (int i = 0; i < oddCount; i++) {
        for (int j = 0; j < oddCount - 1; j++) {
            if (odd[j] < odd[j + 1]) {
                temp = odd[j];
                odd[j] = odd[j + 1];
                odd[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < evenCount; i++) {
        for (int j = 0; j < evenCount - 1; j++) {
            if (even[j] < even[j + 1]) {
                temp = even[j];
                even[j] = even[j + 1];
                even[j + 1] = temp;
            }
        }
    }

    cout << "result: ";
    for (int i = 0; i < oddCount; i++) 
        cout << odd[i] << " ";
    for (int i = 0; i < evenCount; i++) 
        cout << even[i] << " ";
    
    cout << endl;

    return 0;
}