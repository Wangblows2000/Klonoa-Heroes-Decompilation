	thumb_func_start sub_08007A80
sub_08007A80:
	push {r4, lr}
	sub sp, #8
	add r4, r0, #0
	ldr r1, [r4, #68]
	mov r0, #128
	lsl r0, r0, #1
	cmp r1, r0
	bne _08007AA4
	ldr r0, [r4, #52]
	add r1, r4, #4
	add r2, r4, #0
	add r2, #47
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	bl sub_080350BC
	b _08007AFA
_08007AA4:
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
	add r2, r0, #0
	ldr r0, [r4, #68]
	mov r1, #240
	lsl r1, r1, #4
	and r0, r1
	cmp r0, #0
	beq _08007ADE
	ldr r0, [r4, #52]
	add r1, r2, #0
	mov r2, #1
	bl sub_08034868
	b _08007AE8
_08007ADE:
	ldr r0, [r4, #52]
	add r1, r2, #0
	mov r2, #0
	bl sub_08034868
_08007AE8:
	ldr r0, [r4, #52]
	add r1, r4, #4
	add r2, r4, #0
	add r2, #47
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	bl sub_080357C8
_08007AFA:
	add sp, #8
	pop {r4}
	pop {r0}
	bx r0
