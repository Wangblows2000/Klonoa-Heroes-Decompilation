	thumb_func_start sub_08048190
sub_08048190:
	push {r4, r5, lr}
	mov r12, r1
	add r5, r2, #0
	ldr r0, [r1, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	beq _080481D8
	ldr r2, _080481D0
	mov r4, r12
	add r4, #47
	mov r1, #0
	ldrsb r1, [r4, r1]
	add r1, #8
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r0, r0, r2
	mov r3, r12
	ldr r1, [r3, #4]
	ldr r0, [r0, #0]
	add r1, r1, r0
	ldr r3, _080481D4
	and r1, r3
	str r1, [r5, #0]
	mov r1, #0
	ldrsb r1, [r4, r1]
	add r1, #8
	b _080481FC
	.align 2, 0
_080481D0:
	.4byte gUnk_0806A238
_080481D4:
	.4byte 0xFFFFFF00
_080481D8:
	ldr r2, _08048218
	mov r4, r12
	add r4, #47
	mov r1, #0
	ldrsb r1, [r4, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r0, r0, r2
	mov r3, r12
	ldr r1, [r3, #4]
	ldr r0, [r0, #0]
	add r1, r1, r0
	ldr r3, _0804821C
	and r1, r3
	str r1, [r5, #0]
	mov r1, #0
	ldrsb r1, [r4, r1]
_080481FC:
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r2, #8
	add r0, r0, r2
	mov r2, r12
	ldr r1, [r2, #12]
	ldr r0, [r0, #0]
	add r1, r1, r0
	and r1, r3
	str r1, [r5, #8]
	pop {r4, r5}
	pop {r0}
	bx r0
_08048218:
	.4byte gUnk_0806A238
_0804821C:
	.4byte 0xFFFFFF00
