#ifndef GUARD_MACROS_H
#define GUARD_MACROS_H

/* Member of type `*(type_ptr)` at byte `offset` of the object at `expr`.
 * Written as a struct member (not a cast dereference) because agbcc's alias
 * and constant-sharing behaviour depends on it. */
#define M2C_FIELD(expr, type_ptr, offset) \
    (((struct { u8 pad[offset]; __typeof__(*(type_ptr)0) f; } *)(expr))->f)

__asm__(".include \"asm/macros.inc\"");

/* Splices a not-yet-matched function's assembly at its place in the file. */
#define INCLUDE_ASM(folder, name) __asm__(".include \"" folder "/" #name ".s\"\n\t.text\n\t.align 2, 0")

#endif
