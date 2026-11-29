#include <iostream>
#include <ctime>
using namespace std;

const int N = 10000000;
bool is_prime[N + 1];          // обычный массив (объявлен вне main, потому что он большой)

int main() {
    clock_t start = clock();   // засекли время

    for (int i = 0; i <= N; i++)
        is_prime[i] = true;    // сначала все числа "простые"
    is_prime[0] = false;
    is_prime[1] = false;

    for (int i = 2; i * i <= N; i++) {
        if (is_prime[i]) {
            for (int j = i * i; j <= N; j += i)   // вычёркиваем кратные
                is_prime[j] = false;
        }
    }

    int count = 0;
    for (int i = 0; i <= N; i++)
        if (is_prime[i]) count++;

    clock_t end = clock();     // время закончилось
    double ms = (double)(end - start) / CLOCKS_PER_SEC * 1000;

    cout << "Prime numbers: " << count << endl;
    cout << "Time: " << ms << " ms" << endl;
    return 0;
}
