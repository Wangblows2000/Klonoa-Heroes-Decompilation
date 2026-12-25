	thumb_func_start sub_08009C14
sub_08009C14:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r7, r0, #0
	mov r8, r1
	add r6, r2, #0
	mov r4, #1
	cmp r4, r6
	bgt _08009C50
	asr r0, r7, #8
	add r5, r0, #0
	sub r5, #32
_08009C2C:
	add r0, r5, #0
	mov r2, r8
	asr r1, r2, #8
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #5
	bls _08009C48
	add r0, r6, #1
	sub r0, r0, r4
	lsl r0, r0, #13
	add r0, r7, r0
	b _08009C82
_08009C48:
	sub r5, #32
	add r4, #1
	cmp r4, r6
	ble _08009C2C
_08009C50:
	mov r4, #1
	cmp r4, r6
	bgt _08009C80
	asr r0, r7, #8
	add r5, r0, #0
	add r5, #32
_08009C5C:
	add r0, r5, #0
	mov r2, r8
	asr r1, r2, #8
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #5
	bls _08009C78
	add r0, r6, #1
	sub r0, r0, r4
	lsl r0, r0, #13
	sub r0, r7, r0
	b _08009C82
_08009C78:
	add r5, #32
	add r4, #1
	cmp r4, r6
	ble _08009C5C
_08009C80:
	add r0, r7, #0
_08009C82:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
