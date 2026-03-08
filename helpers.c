#include "helpers.h"
#include <string.h>

char *strnstr(const char *s, const char *find, size_t slen)
{
	char c, sc;
	size_t len;

	if ((c = *find++) != '\0') {
		len = strlen(find);
		do {
			do {
				if (slen-- < 1 || (sc = *s++) == '\0')
					return (NULL);
			} while (sc != c);
			if (len > slen)
				return (NULL);
		} while (strncmp(s, find, len) != 0);
		s--;
	}
	return ((char *)s);
}

// Returns true if fname ends with .tb.png or .TB.PNG
bool has_tb_png_ext(const char *fname)
{
	size_t len = strlen(fname);
	if (len < 7) return false;
	const char *tail = fname + len - 7;
	return strnstr(tail, ".tb.png", 7) != NULL ||
	       strnstr(tail, ".TB.PNG", 7) != NULL;
}
