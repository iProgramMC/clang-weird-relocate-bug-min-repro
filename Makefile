CC = clang-22
CFLAGS = -O3 -target i686-elf -fPIC
LDFLAGS = -target i686-elf -nostdlib -fPIC -Bsymbolic -shared -e EntryPoint
SRCS = reloc.c
OBJS = $(patsubst %.c,build/%.o,$(SRCS))

libtest.so: $(OBJS)
	$(CC) -o $@ $(OBJS) $(LDFLAGS)

build/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) -c -o $@ $< $(CFLAGS)

clean:
	rm -rf build
	rm -f libtest.so
