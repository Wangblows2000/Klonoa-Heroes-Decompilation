	thumb_func_start sub_0804EEC4
sub_0804EEC4:
	push {r4, lr}
	add r3, r0, #0
	add r4, r1, #0
	cmp r4, #1
	bne _0804EF00
	ldr r3, _0804EEFC
	add r0, r3, #0
	add r0, #204
	ldrb r1, [r0, #0]
	add r0, #4
	mov r2, #0
	strb r1, [r0, #0]
	sub r0, #3
	ldrb r0, [r0, #0]
	add r1, r3, #0
	add r1, #209
	strb r0, [r1, #0]
	add r0, r3, #0
	add r0, #210
	strb r2, [r0, #0]
	add r0, #1
	strb r2, [r0, #0]
	add r0, #1
	strb r4, [r0, #0]
	add r1, #4
	mov r0, #2
	strb r0, [r1, #0]
	b _0804EF34
_0804EEFC:
	.4byte gUnk_03003670
_0804EF00:
	ldr r2, _0804EF3C
	add r0, r2, #0
	add r0, #204
	ldrb r1, [r0, #0]
	add r0, #4
	strb r1, [r0, #0]
	sub r0, #3
	ldrb r0, [r0, #0]
	add r1, r2, #0
	add r1, #209
	strb r0, [r1, #0]
	add r0, r2, #0
	add r0, #206
	ldrb r0, [r0, #0]
	add r0, #1
	add r1, #1
	strb r0, [r1, #0]
	add r0, r2, #0
	add r0, #211
	strb r3, [r0, #0]
	add r1, #2
	mov r0, #1
	strb r0, [r1, #0]
	add r0, r2, #0
	add r0, #213
	strb r4, [r0, #0]
_0804EF34:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0804EF3C:
	.4byte gUnk_03003670
