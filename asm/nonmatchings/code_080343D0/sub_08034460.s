	thumb_func_start sub_08034460
sub_08034460:
	push {r4, r5, r6, r7, lr}
	sub sp, #4
	ldr r2, _0803448C
	mov r0, #0
	mov r5, #1
	ldr r3, _08034490
	mov r4, #0
	ldr r6, _08034494
	ldr r7, _08034498
_08034472:
	ldrb r1, [r2, #0]
	cmp r1, #0
	bne _0803449C
	strb r5, [r2, #0]
	str r1, [sp, #0]
	mov r0, sp
	str r0, [r3, #0]
	add r0, r4, r6
	str r0, [r3, #4]
	str r7, [r3, #8]
	ldr r1, [r3, #8]
	b _080344A8
	.align 2, 0
_0803448C:
	.4byte gUnk_03000078
_08034490:
	.4byte 0x40000D4
_08034494:
	.4byte gUnk_02035EC0
_08034498:
	.4byte 0x85000007
_0803449C:
	add r4, #28
	add r0, #1
	add r2, #1
	cmp r0, #71
	ble _08034472
	mov r0, #0
_080344A8:
	add sp, #4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
