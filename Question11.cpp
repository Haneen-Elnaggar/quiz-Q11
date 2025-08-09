#include <iostream>
using namespace std;

int main()
{
    int arr1[2][2], arr2[2][2], output[2][2] = { 0 };

    cout << "elements of array1 : " << endl;

    for (int i = 0;i < 2;++i) {
        for (int j = 0;j < 2;++j) {
            cout << "enter arr1[" << i << "][" << j << "] : ";
            cin >> arr1[i][j];
        }
    }

    cout << "elements of array2 : " << endl;

    for (int i = 0;i < 2;++i) {
        for (int j = 0;j < 2;++j) {
            cout << "enter arr2[" << i << "][" << j << "] : ";
            cin >> arr2[i][j];
        }
    }

    for (int i = 0;i < 2;++i) {
        for (int j = 0;j < 2;++j) {
            for (int k = 0;k < 2;++k) {
                output[i][j] += arr1[i][k] * arr2[k][j];
            }
        }
    }

    cout << "the result of multiplication : " << endl;

    for (int i = 0;i < 2;++i) {
        for (int j = 0;j < 2;++j) {
            cout << output[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
