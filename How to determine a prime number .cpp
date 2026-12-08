#include <iostream>
using namespace std;

bool isPrime(int n) {
    // Numbers less than or equal to 1 are not prime
    if (n <= 1) return false;
    
    // 2 and 3 are prime numbers
    if (n <= 3) return true;
    
    // Eliminate multiples of 2 and 3 early
    if (n % 2 == 0 || n % 3 == 0) return false;
    
    // Check divisors of the form 6k ± 1 up to sqrt(n)
    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false;
        }
    }
    
    return true;
}

int main() {
    int num;
    cout << "Enter a positive integer: ";
    cin >> num;

    if (isPrime(num)) {
        cout << num << " is a prime number." << endl;
    } else {
        cout << num << " is not a prime number." << endl;
    }

    return 0;
}
