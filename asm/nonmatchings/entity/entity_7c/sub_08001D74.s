	thumb_func_start sub_08001D74
sub_08001D74:
	push {r4, r5, r6, lr}
	add r2, r0, #0
	add r6, r1, #0
	ldr r5, _08001D90
	ldr r0, [r5, #64]
	cmp r0, #0
	bne _08001D94
	ldr r0, [r5, #68]
	mov r4, #1
	cmp r0, #0
	bne _08001D9E
	mov r4, #3
	b _08001D9E
	.align 2, 0
_08001D90:
	.4byte gUnk_020316C0
_08001D94:
	ldr r0, [r5, #68]
	mov r4, #0
	cmp r0, #0
	bne _08001D9E
	mov r4, #2
_08001D9E:
	ldr r0, [r2, #52]
	add r1, r2, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	ldr r3, _08001DC0
	lsl r2, r6, #2
	add r2, r4, r2
	add r2, r2, r3
	ldrb r2, [r2, #0]
	bl sub_080347BC
	strb r6, [r5, #6]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08001DC0:
	.4byte gUnk_08250074
