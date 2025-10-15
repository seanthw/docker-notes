#include <stdio.h>

int main() {
	printf("hello %d\n", 42);

#ifndef DEBUG
	printf("release build\n");
#else
	printf("debug build\n");
#endif
	return 0;
}
