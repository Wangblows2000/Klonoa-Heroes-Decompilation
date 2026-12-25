	thumb_func_start sub_0800F470
sub_0800F470:
	push {r4, lr}
	sub sp, #8
	add r4, r0, #0
	add r0, #68
	ldr r1, _0800F4CC
	ldrb r0, [r0, #12]
	lsl r0, r0, #1
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mov r1, #128
	lsl r1, r1, #1
	sub r0, r1, r0
	cmp r0, #2
	ble _0800F4E2
	cmp r0, r1
	beq _0800F4D0
	mov r2, sp
	bl sub_08006C18
	mov r0, sp
	ldrh r0, [r0, #0]
	mov r1, sp
	ldrh r1, [r1, #2]
	mov r2, sp
	ldrh r2, [r2, #4]
	mov r3, sp
	ldrh r3, [r3, #6]
	bl sub_08052C70
	add r1, r0, #0
	ldr r0, [r4, #52]
	mov r2, #0
	bl sub_08034868
	ldr r0, [r4, #52]
	add r1, r4, #4
	add r2, r4, #0
	add r2, #47
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	bl sub_080357C8
	b _0800F4E2
_0800F4CC:
	.4byte gUnk_0806A82C
_0800F4D0:
	ldr r0, [r4, #52]
	add r1, r4, #4
	add r2, r4, #0
	add r2, #47
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	bl sub_080350BC
_0800F4E2:
	add sp, #8
	pop {r4}
	pop {r0}
	bx r0
