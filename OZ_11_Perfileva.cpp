#include <iostream>

int main()
{
    setlocale(LC_ALL, "Russian");

    const int n = 3;
    int matrix[n][n] = { {8,1,6},{3,5,7},{4,9,2} };

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            std::cout << matrix[i][j] << " ";
        }
        std::cout << std::endl;
    }


    bool check = true;
    int pob_diag = 0;

    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += matrix[i][i];
    }
    std::cout << sum << std::endl;

    for (int i = 0; i < n; i++) {

        int s_strok = 0, s_stolb = 0;

        for (int j = 0; j < n; j++) {
            s_strok += matrix[i][j];
            s_stolb += matrix[j][i];
        }
        std::cout << s_strok << " " << s_stolb << std::endl;

        if (s_strok == s_stolb and s_stolb == sum) {
            check = true;
        }
        else {
            check = false;
            break;
        }

        pob_diag += matrix[i][n - i - 1];
    }
    std::cout << pob_diag << std::endl;

    if (pob_diag == sum and check) {
        std::cout << "Ортонормирована" << std::endl;
    }
    else {
        std::cout << "Не ортонормирована" << std::endl;
    }
}