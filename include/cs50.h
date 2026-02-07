/* Minimal cs50.h stub for IntelliSense and local builds */
#ifndef CS50_H
#define CS50_H

#include <stdbool.h>
#include <stddef.h>

typedef char *string;

/* Simple prototypes commonly used from CS50 library. */
string get_string(const char *format, ...);
int get_int(const char *format, ...);
long get_long(const char *format, ...);
char get_char(const char *format, ...);
bool get_float(const char *format, ...);

#endif // CS50_H
