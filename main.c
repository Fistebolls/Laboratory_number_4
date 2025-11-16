#include <stdio.h>

void F4_1_1_first() {
    int v = 0;
    while (v < 10) {
        v += 1;
        printf("%d ", v);
    }
}

void F4_1_1_twice() {
    int v =10;
    while (v > 0) {
        printf("%d ", v);
        v -= 1;
    }
}

void F4_1_1_thr() {
    int v = 1, z = 0;
    while (z < 5) {
        printf("%d ", v);
        v += 2;
        z += 1;
    }
}

void F4_1_2() {
    int v = 100;
    while (v >= 10) {
        printf("%d ", v);
        v -= 10;
    }
}

void F4_1_3() {
    int v = 1000;
    while (v >= 100) {
        printf("%d ", v);
        v -= 100;
    }
}

void F4_1_4() {
    float s; float n; int v = 0;
    scanf_s("%f", &s);
    scanf_s("%f", &n);
    while (v < 10) {
        printf("%d years: %.2f\n",v,s);
        v += 1;
        s = s + s * (n / 100);
    }
}

void F4_1_5() {
    float s = 1000; int n = 12;
    while (s >= 0) {
        printf("%d ",s);
        s -= n;
    }
}

void F4_1_6() {
    int n, i = 1, rez = 1, b;
    scanf_s("%d", &n);
    while (i <= n) {
        b = 1;
        while (b <= i) {
            rez *= b;
            b += 1;
        }
        printf("%d ", rez);
        i += 1;
    }
}

void F4_1_7() {
    int n, i = 0, first = 0, twice = 1, cache;
    scanf_s("%d", &n);
    while (i < n) {
        printf("%d ", twice);
        cache = twice;
        twice = first + twice;
        first = cache;
        i += 1;
    }
}


void factorize(int number) {
    int original_number = number;
    int factor_count = 0;

    printf("Prime:\n");

    for (int divisor = 2; divisor <= number; divisor++) {
        int current_factor_count = 0;
        while (number % divisor == 0) {
            number /= divisor;
            current_factor_count++;
            factor_count++;
        }

        if (current_factor_count > 0) {
            printf("%d^%d ", divisor, current_factor_count);
        }
    }
}

void F4_1_8() {
    int n;
    scanf_s("%d", &n);
    factorize(n);
}

void F4_1_9() {
    int n, i = 0, first = 0, twice = 1, cache;
    scanf_s("%d", &n);
    wl:
    printf("%d ", twice);
    cache = twice;
    twice = first + twice;
    first = cache;
    i += 1;
    if (i < n) goto wl;
}

void F4_1_1() {
    int n = -1;
    do {
        printf("Select the desired operation\n");
        printf("1: display numbers from 1 to 10\n");
        printf("2: display numbers from 10 to 1)\n");
        printf("3: display the first five odd numbers starting from 1\n");
        printf("11: print numbers from 100 to 10\n");
        printf("12: print numbers from 1000 to 100\n");
        printf("13: Display account growth with interestn");
        printf("20: print numbers from 1000 to 0 in increments\n");
        printf("21: derive n factorial\n");
        printf("22: print n Fibonacci numbers\n");
        printf("23: derive the factorization of the number n into prime factors \n");
        printf("24: while through goto\n");
        printf("0: exit the program \n");

        scanf_s("%d", &n);
        switch (n) {
        case 1:
            F4_1_1_first();
            break;
        case 2:
            F4_1_1_twice();
            break;
        case 3:
            F4_1_1_thr();
            break;
        case 11:
            F4_1_2();
            break;
        case 12:
            F4_1_3();
            break;
        case 13:
            F4_1_4();
            break;
        case 20:
            F4_1_5();
            break;
        case 21:
            F4_1_6();
            break;
        case 22:
            F4_1_7();
            break;
        case 23:
            F4_1_8();
            break;
        case 24:
            F4_1_9();
            break;
        }
    } while (n != 0);
}



void F4_2_1() {
    int n, m;
    scanf_s("%d", &n);
    scanf_s("%d", &m);
    if (n > 0 && n <= 9 && m <= 9 && m > 0) {
        int i = 1, j;
        while (i <= n) {
            j = 1;
            while (j <= m) {
                printf("%d ", i * 10 + j);
                j += 1;
            }
            i += 1;
            printf("\n");
        }
    }
}

void F4_2_2() {
    int n = 10, m = 10;
    int i = 1, j;
    while (i <= n) {
        j = 1;
        while (j <= m) {
            printf("%d ", i*j);
            j += 1;
        }
        i += 1;
        printf("\n");
    }
}

void F4_2_3() {
    int n = 5;
    int i = 1, j;
    while (i <= n) {
        j = 1;
        while (j <= i) {
            printf("%d ", j);
            j += 1;
        }
        i += 1;
        printf("\n");
    }
}

void F4_2_4() {
    int n = 5, i = 1, j;
    while (i <= n) {

        j = 0;
        while (j < n - i) { printf(" "); j += 1; }
        j = i;
        while (j >= 1) { printf("%d", j); j -= 1; }
        j = 1;
        while (j < i) { j += 1; printf("%d", j); }

        i += 1;
        printf("\n");
    }
}

void b() {
    printf("Select the desired operation\n");
    printf("1: Task 1 (i*10+j)\n");
    printf("2: Problem 2 (Pythagorean Table)\n");
    printf("3: Task 3 (Figure by option)\n");
    printf("4: Task 3 (Figure by option 2)\n");
    printf("0: exit the program \n");
    int n;
    scanf_s("%d", &n);
    switch (n) {
    case 1:
        F4_2_1();
        break;
    case 2:
        F4_2_2();
        break;
    case 3:
        F4_2_3();
        break;
    case 4:
        F4_2_4();
        break;
    }
}

int main() {
    //F4_1_1();
    //b();
    return 0;
}