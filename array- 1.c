\\1 Input & Output Array
#include <stdio.h>
int main() {
    int n, a[100];
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(int i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
\\2 Sum of Array
#include <stdio.h>
int main() {
    int n, a[100], sum = 0;
    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }

    printf("Sum = %d", sum);
    return 0;
}

\\3 Average
#include <stdio.h>
int main() {
    int n, a[100], sum = 0;
    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }

    printf("Average = %.2f", (float)sum/n);
    return 0;
}
\\4 Maximum Element
#include <stdio.h>
int main() {
    int n, a[100];
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    int max = a[0];

    for(int i = 1; i < n; i++)
        if(a[i] > max) max = a[i];

    printf("Max = %d", max);
    return 0;
}
5\\ Minimum Element
#include <stdio.h>
int main() {
    int n, a[100];
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    int min = a[0];

    for(int i = 1; i < n; i++)
        if(a[i] < min) min = a[i];

    printf("Min = %d", min);
    return 0;
}
\\6 Reverse Array
#include <stdio.h>
int main() {
    int n, a[100];
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(int i = n-1; i >= 0; i--)
        printf("%d ", a[i]);

    return 0;
}
\\ 7 linear Search
#include <stdio.h>
int main() {
    int n, a[100], key, found = 0;
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &key);

    for(int i = 0; i < n; i++) {
        if(a[i] == key) {
            printf("Found at index %d", i);
            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("Not Found");

    return 0;
}
\\ 8 Count Even & Odd
#include <stdio.h>
int main() {
    int n, a[100], even = 0, odd = 0;
    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if(a[i] % 2 == 0) even++;
        else odd++;
    }

    printf("Even=%d Odd=%d", even, odd);
    return 0;
}
 \\9 Copy Array
 #include <stdio.h>
int main() {
    int n, a[100], b[100];
    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        b[i] = a[i];
    }

    for(int i = 0; i < n; i++)
        printf("%d ", b[i]);

    return 0;
}
\\ 10 Merge Two Arrays
#include <stdio.h>
int main() {
    int n1, n2, a[100], b[100];

    scanf("%d", &n1);
    for(int i = 0; i < n1; i++)
        scanf("%d", &a[i]);

    scanf("%d", &n2);
    for(int i = 0; i < n2; i++)
        scanf("%d", &b[i]);

    for(int i = 0; i < n1; i++)
        printf("%d ", a[i]);

    for(int i = 0; i < n2; i++)
        printf("%d ", b[i]);

    return 0;
}
\\ 11 Sort Ascending
#include <stdio.h>
int main() {
    int n, a[100], temp;
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(int i = 0; i < n-1; i++) {
        for(int j = i+1; j < n; j++) {
            if(a[i] > a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    for(int i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
\\12 Sort Descending
#include <stdio.h>
int main() {
    int n, a[100], temp;
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(int i = 0; i < n-1; i++) {
        for(int j = i+1; j < n; j++) {
            if(a[i] < a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    for(int i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}
\\13 Second Largest
#include <stdio.h>
int main() {
    int n, a[100];
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    int max = a[0], second = -999999;

    for(int i = 0; i < n; i++) {
        if(a[i] > max) {
            second = max;
            max = a[i];
        } else if(a[i] > second && a[i] != max) {
            second = a[i];
        }
    }

    printf("Second Largest = %d", second);
    return 0;
}
\\14 Remove Duplicates
#include <stdio.h>
int main() {
    int n, a[100];
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(int i = 0; i < n; i++) {
        int unique = 1;
        for(int j = 0; j < i; j++) {
            if(a[i] == a[j]) {
                unique = 0;
                break;
            }
        }
        if(unique)
            printf("%d ", a[i]);
    }

    return 0;
}
\\15 Frequency Count
#include <stdio.h>
int main() {
    int n, a[100];
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(int i = 0; i < n; i++) {
        int count = 1, visited = 0;

        for(int k = 0; k < i; k++) {
            if(a[i] == a[k]) {
                visited = 1;
                break;
            }
        }

        if(visited) continue;

        for(int j = i+1; j < n; j++) {
            if(a[i] == a[j])
                count++;
        }

        printf("%d occurs %d times\n", a[i], count);
    }

    return 0;
}