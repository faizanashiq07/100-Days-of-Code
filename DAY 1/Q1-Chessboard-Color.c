
#include <stdio.h>

const char* determine_color(const char* s) {
    char ch = s[0];
    int n = s[1] - '0';

    const char* result;

    if (ch == 'a' || ch == 'c' || ch == 'e' || ch == 'g') {
        if (n % 2 == 0) {
            result = "White";
        }
        else {
            result = "Black";
        }
    }
    else if (ch == 'b' || ch == 'd' || ch == 'f' || ch == 'h') {
        if (n % 2 == 0) {
            result = "Black";
        }
        else {
            result = "White";
        }
    }
    else {
        return "Invalid";
    }

    return result;
}

int main() {
    char s[256];

    scanf("%s", s);

    const char* result = determine_color(s);

    printf("%s\n", result);

    return 0;
}
