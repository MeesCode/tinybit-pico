#ifndef HELPERS_H
#define HELPERS_H

#include <stddef.h>
#include <stdbool.h>

char *strnstr(const char *s, const char *find, size_t slen);
bool has_tb_png_ext(const char *fname);

#endif /* HELPERS_H */
