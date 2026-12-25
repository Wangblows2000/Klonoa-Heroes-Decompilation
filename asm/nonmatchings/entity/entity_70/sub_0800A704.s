	thumb_func_start sub_0800A704
sub_0800A704:
	push {r4, r5, lr}
	sub sp, #4
	ldr r5, _0800A76C
	ldr r3, _0800A770
	ldr r0, [r3, #8]
	str r0, [r5, #0]
	ldr r1, _0800A774
	str r0, [r1, #0]
	add r2, r5, #0
	add r2, #8
	str r2, [r1, #4]
	ldr r0, _0800A778
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	str r2, [r3, #8]
	mov r4, #0
	str r4, [sp, #0]
	mov r0, sp
	str r0, [r1, #0]
	mov r2, #132
	lsl r2, r2, #1
	add r0, r5, r2
	str r0, [r1, #4]
	ldr r0, _0800A77C
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	ldr r0, _0800A780
	mov r1, #0
	bl sub_08006538
	mov r1, #10
	mov r2, #0
	bl sub_08007954
	str r4, [r5, #4]
	bl sub_0800A654
	mov r4, #128
	lsl r4, r4, #19
	add r0, r4, #0
	bl sub_080550FC
	ldr r1, _0800A784
	and r1, r0
	add r0, r4, #0
	bl sub_080550D8
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0800A76C:
	.4byte gUnk_020316C0
_0800A770:
	.4byte gUnk_0300367C
_0800A774:
	.4byte 0x40000D4
_0800A778:
	.4byte 0x84000040
_0800A77C:
	.4byte 0x85000040
_0800A780:
	.4byte gUnk_08267940
_0800A784:
	.4byte 0xFBFF
