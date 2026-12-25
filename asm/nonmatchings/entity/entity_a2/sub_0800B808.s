	thumb_func_start sub_0800B808
sub_0800B808:
	push {r4, lr}
	sub sp, #8
	add r4, r0, #0
	ldr r1, [r4, #72]
	cmp r1, #255
	bgt _0800B83C
	lsl r1, r1, #16
	asr r1, r1, #16
	add r0, r1, #0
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
	b _0800B86A
_0800B83C:
	mov r0, #128
	lsl r0, r0, #1
	cmp r1, r0
	ble _0800B882
	lsl r1, r1, #16
	asr r1, r1, #16
	add r0, r1, #0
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
	mov r2, #1
_0800B86A:
	bl sub_08034868
	ldr r0, [r4, #52]
	add r1, r4, #4
	add r2, r4, #0
	add r2, #47
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	bl sub_080357C8
	b _0800B894
_0800B882:
	ldr r0, [r4, #52]
	add r1, r4, #4
	add r2, r4, #0
	add r2, #47
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	bl sub_080350BC
_0800B894:
	add sp, #8
	pop {r4}
	pop {r0}
	bx r0
