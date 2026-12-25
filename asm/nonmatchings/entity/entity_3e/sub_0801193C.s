	thumb_func_start sub_0801193C
sub_0801193C:
	push {r4, lr}
	sub sp, #8
	add r4, r0, #0
	ldr r0, [r4, #52]
	ldrb r1, [r4, #1]
	bl sub_08034B2C
	add r2, r4, #0
	add r2, #68
	mov r1, #12
	ldrsh r0, [r2, r1]
	cmp r0, #0
	ble _080119A8
	mov r1, #128
	lsl r1, r1, #1
	cmp r0, r1
	beq _08011996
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
	b _080119A8
_08011996:
	ldr r0, [r4, #52]
	add r1, r4, #4
	add r2, r4, #0
	add r2, #47
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	bl sub_080350BC
_080119A8:
	add sp, #8
	pop {r4}
	pop {r0}
	bx r0
