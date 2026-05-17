// 1. Простий цикл
int sum = 0;
for (int i = 0; i < n; ++i) sum += i; // O(n)

// 2. Вкладені цикли
int count = 0;
for (int i = 0; i < n; ++i)
    for (int j = 0; j < n; ++j)
        count++; // O(n^2)

// 3. Залежний внутрішній цикл
int count2 = 0;
for (int i = 0; i < n; ++i)
    for (int j = 0; j < i; ++j)
        count2++; // O(n^2)

// 4. Цикл із поділом
int x = n;
while (x > 1) x /= 3; // O(log n)

// 5. Послідовні фрагменти
// Fragment1 O(n), Fragment2 O(n^2), Fragment3 O(1)

// 6. Цикл із множенням
int y = 1;
while (y < n) y *= 2; // O(log n)

// 7. Хитрий вкладений цикл
for (int i = 1; i < n; i *= 2)
    for (int j = 0; j < n; ++j) { } // O(n log n)

// 8. Довести 5n+7 = O(n)
const int C8 = 6; // n0 = 7

// 9. n^2+3n+1 = Θ(n^2)
const int C9_1 = 5; // O(n^2), n0=1
const int C9_2 = 1; // Ω(n^2), n0=1

// 10. log n = O(n)
const int C10 = 1; // n0 = 1

// 11. n^2 = O(n)? Ні, суперечність

// 12. Рекурсивний факторіал
int factorial(int n) {
    if (n == 0) return 1;
    return n * factorial(n-1); // O(n)
}

// 13. Рекурсивна степінь
double power(double x, int n) { // лінійна
    if (n == 0) return 1;
    return x * power(x,n-1); // O(n)
}
double fast_power(double x, int n) { // швидка
    if (n == 0) return 1;
    if (n%2==0) { double h=fast_power(x,n/2); return h*h; }
    return x*fast_power(x,n-1); // O(log n)
}

// 14. Дерево рекурсії T(n)=3T(n/3)+O(n), складність O(n log n)

// 15. Рекурсія з двома гілками
void mystery(int n) {
    if(n<=1) return;
    mystery(n/2);
    mystery(n/2);
    for(int i=0;i<n;++i){} // O(n log n)
}

// 16. Границя lim (x→∞) log x / x^2 = 0

// 17. Границя lim (x→∞) 5x / x^3 = 0

// 18. Порівняння росту функцій: 1 < log n < n < n log n < n^2 < 2^n < n!

// 19. Відношення функцій
// a) n^2 vs n^3: O(n^3), не Ω, не Θ
// b) 2n+100 vs n: Θ(n)
// c) log2 n vs log10 n: Θ(log n)

// 20. Алгоритм ефективніший
// A стає швидшим при n>100
// n=10^6: A ≈ 0.1c, B ≈ 2.78 год

// 21. Максимальний розмір за 1с при 10^8 ops/sec
// O(n): 1e8, O(n log n): 5e6, O(n^2): 1e4, O(2^n): 27
