#include <stdint.h>
#define HIDDEN    __attribute__((visibility("hidden")))
#define NO_RETURN __attribute__((noreturn))
#define UNUSED    __attribute__((unused))

#define BUG_UNREACHABLE() __asm__ volatile("ud2":::"memory");

extern HIDDEN uintptr_t _DYNAMIC[];
extern HIDDEN void* _GLOBAL_OFFSET_TABLE_[];

HIDDEN
uintptr_t RtlGetImageBase()
{
	// The GOT's first entry is the link-time address of _DYNAMIC.
	uintptr_t AddressLT = (uintptr_t) _GLOBAL_OFFSET_TABLE_[0];
	uintptr_t AddressRT = (uintptr_t) _DYNAMIC;
	return AddressRT - AddressLT;
}

NO_RETURN
void EntryPoint(UNUSED void* Peb)
{
	while (1);
}
