#include <stdio.h>
#include <string.h>
#define MAXN 300005
char s[MAXN];
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        scanf("%s", s);
        int n = (int)strlen(s);
        int blocks = 1;
        for (int i = 0; i + 1 < n; i++)
            if (s[i] != s[i + 1]) blocks++;
        int has_minus = 0, has_same = 1, has_plus = 0;
        for (int i = 1; i + 1 < n; i++) {  
            char a = s[i - 1], b = s[i], c = s[i + 1];
            if (a == b && b == c) {
                has_plus = 1;                
            } else if (a != b && b != c) {
                has_minus = 1;               
            } else {
                has_same = 1;                
            }
        }
        int ans = has_minus + has_same + has_plus;
        printf("%d\n", ans);
    }
    return 0;
}