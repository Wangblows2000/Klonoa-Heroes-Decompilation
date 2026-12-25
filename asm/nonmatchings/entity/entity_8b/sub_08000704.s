	thumb_func_start sub_08000704
sub_08000704:
	push {r4, lr}
	sub sp, #8
	add r4, r0, #0
	ldr r0, [r4, #80]
	cmp r0, #0
	ble _08000766
	cmp r0, #255
	bgt _08000754
	lsl r0, r0, #16
	asr r0, r0, #16
	mov r1, #128
	lsl r1, r1, #1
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
	b _08000766
_08000754:
	ldr r0, [r4, #52]
	add r1, r4, #4
	add r2, r4, #0
	add r2, #47
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	bl sub_080350BC
_08000766:
	add sp, #8
	pop {r4}
	pop {r0}
	bx r0
