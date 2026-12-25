	thumb_func_start sub_080451A4
sub_080451A4:
	push {r4, r5, r6, r7, lr}
	sub sp, #8
	mov r0, #45
	bl sub_080343D0
	add r5, r0, #0
	mov r1, #1
	bl sub_08034400
	add r7, r0, #0
	mov r1, #1
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
	add r0, r7, #0
	mov r1, #32
	mov r2, #1
	bl sub_0804E594
	mov r4, #0
	str r4, [sp, #0]
	str r4, [sp, #4]
	add r0, r7, #0
	mov r1, #1
	mov r2, #1
	mov r3, #30
	bl sub_0804E760
	add r0, r5, #0
	mov r1, #2
	bl sub_08034400
	add r7, r0, #0
	mov r1, #6
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
	mov r6, #128
	lsl r6, r6, #6
	add r0, r7, #0
	add r1, r6, #0
	mov r2, #1
	bl sub_0804E594
	mov r1, #128
	lsl r1, r1, #1
	str r4, [sp, #0]
	str r4, [sp, #4]
	add r0, r7, #0
	mov r2, #6
	mov r3, #24
	bl sub_0804E760
	add r0, r5, #0
	mov r1, #3
	bl sub_08034400
	add r7, r0, #0
	mov r1, #129
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	mov r1, #129
	lsl r1, r1, #5
	add r0, r7, #0
	mov r2, #1
	bl sub_0804E5EC
	add r0, r5, #0
	mov r1, #4
	bl sub_08034400
	add r7, r0, #0
	mov r1, #2
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	add r0, r7, #0
	add r1, r6, #0
	mov r2, #1
	bl sub_0804E5EC
	ldr r0, _080452CC
	ldr r1, _080452D0
	bl sub_080550D8
	ldr r0, _080452D4
	ldr r1, _080452D8
	bl sub_080550D8
	ldr r0, _080452DC
	ldr r1, _080452E0
	bl sub_080550D8
	ldr r0, _080452E4
	ldr r1, _080452E8
	bl sub_080550D8
	mov r0, #128
	lsl r0, r0, #19
	mov r1, #250
	lsl r1, r1, #5
	bl sub_080550D8
	ldr r0, _080452EC
	mov r1, #0
	bl sub_080550D8
	ldr r0, _080452F0
	mov r1, #0
	bl sub_080550D8
	ldr r0, _080452F4
	mov r1, #0
	bl sub_080550D8
	ldr r0, _080452F8
	mov r1, #0
	bl sub_080550D8
	ldr r0, _080452FC
	mov r1, #0
	bl sub_080550D8
	ldr r0, _08045300
	mov r1, #0
	bl sub_080550D8
	ldr r0, _08045304
	mov r1, #0
	bl sub_080550D8
	ldr r0, _08045308
	mov r1, #0
	bl sub_080550D8
	bl sub_08041D9C
	bl sub_08043988
	add sp, #8
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_080452CC:
	.4byte 0x4000008
_080452D0:
	.4byte 0x1A01
_080452D4:
	.4byte 0x400000A
_080452D8:
	.4byte 0x1B02
_080452DC:
	.4byte 0x400000C
_080452E0:
	.4byte 0x1D02
_080452E4:
	.4byte 0x400000E
_080452E8:
	.4byte 0x1C03
_080452EC:
	.4byte 0x4000010
_080452F0:
	.4byte 0x4000012
_080452F4:
	.4byte 0x4000014
_080452F8:
	.4byte 0x4000016
_080452FC:
	.4byte 0x4000018
_08045300:
	.4byte 0x400001A
_08045304:
	.4byte 0x400001C
_08045308:
	.4byte 0x400001E
