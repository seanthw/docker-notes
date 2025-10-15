#include <stdio.h>

int main() {
	printf("hello %d\n", 42);

#ifndef DEBUG
	print("release build\n");
#else
	printf("debug build\n");
#endif
	return 0;
}
