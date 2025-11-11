#pragma once

#include <stdint.h>
#include <stddef.h>
#define HIDDEN __attribute__((visibility("hidden")))
#define NO_RETURN __attribute__((noreturn))
#define TARGET_I386
#define PACKED __attribute__((packed))

typedef struct {
	int Dummy;
}
PEB, *PPEB;
