	thumb_func_start sub_080435E4
sub_080435E4:
	push {r4, r5, r6, r7, lr}
	sub sp, #24
	add r6, r0, #0
	ldr r1, _08043630
	add r0, sp, #4
	mov r2, #19
	bl memcpy
	mov r0, sp
	add r0, #23
	mov r1, #0
	mov r2, #1
	bl memset
	mov r5, #65
	mov r7, #125
	mov r4, #0
_08043606:
	mov r1, sp
	add r1, r1, r4
	add r1, #4
	ldrb r0, [r1, #0]
	cmp r0, #32
	beq _0804361E
	str r6, [sp, #0]
	add r1, r5, #0
	add r2, r7, #0
	add r3, r4, #0
	bl sub_08043434
_0804361E:
	add r5, #10
	add r4, #1
	cmp r4, #10
	ble _08043606
	add sp, #24
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08043630:
	.4byte gUnk_08069F24
