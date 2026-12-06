#include <iostream>
#include <chrono>
using namespace std;

const int N = 10000000;
bool is_prime[N + 1];          // обычный массив (объявлен вне main, потому что он большой)

int main() {
    auto start = chrono::steady_clock::now();   // засекли время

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

    auto end = chrono::steady_clock::now();     // время закончилось
    double ms = chrono::duration<double, milli>(end - start).count();

    cout << "Prime numbers: " << count << endl;
    cout << "Time: " << ms << " ms" << endl;
    return 0;
}
