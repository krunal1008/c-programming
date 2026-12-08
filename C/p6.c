/*
** valid paranthesis in C.
** krunal@krunal-dell:~/Programming/C$ /home/krunal/Programming/C/p6
** [()]{}{[()()]()} -> Valid
** [(]) -> Invalid 
*/
#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <stdlib.h>

bool isValid(char* s) {
    int n = strlen(s);
    // Allocate a stack array of size n
    char* stack = (char*)malloc(n * sizeof(char));
    int top = -1;

    for (int i = 0; i < n; i++) {
        char ch = s[i];

        // Push opening brackets onto the stack
        if (ch == '(' || ch == '{' || ch == '[') {
            stack[++top] = ch;
        } 
        // Handle closing brackets
        else if (ch == ')' || ch == '}' || ch == ']') {
            // If stack is empty, there's no matching opening bracket
            if (top == -1) {
                free(stack);
                return false;
            }

            char topChar = stack[top--]; // Pop the top element

            // Check if the popped bracket matches the current closing bracket
            if ((ch == ')' && topChar != '(') ||
                (ch == '}' && topChar != '{') ||
                (ch == ']' && topChar != '[')) {
                free(stack);
                return false;
            }
        }
    }

    // Valid only if all opening brackets were closed (stack is empty)
    bool valid = (top == -1);
    free(stack);
    return valid;
}

int main() {
    char expr1[] = "[()]{}{[()()]()}";
    char expr2[] = "[(])";

    printf("%s -> %s\n", expr1, isValid(expr1) ? "Valid" : "Invalid");
    printf("%s -> %s\n", expr2, isValid(expr2) ? "Valid" : "Invalid");

    return 0;
}