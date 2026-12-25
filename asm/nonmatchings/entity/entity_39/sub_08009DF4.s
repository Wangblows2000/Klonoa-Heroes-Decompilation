	thumb_func_start sub_08009DF4
sub_08009DF4:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	mov r8, r0
	add r7, r1, #0
	add r6, r2, #0
	mov r4, #1
	cmp r4, r6
	bgt _08009E30
	asr r0, r7, #8
	add r5, r0, #0
	sub r5, #32
_08009E0C:
	mov r1, r8
	asr r0, r1, #8
	add r1, r5, #0
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #5
	bls _08009E28
	add r0, r6, #1
	sub r0, r0, r4
	lsl r0, r0, #13
	add r0, r7, r0
	b _08009E62
_08009E28:
	sub r5, #32
	add r4, #1
	cmp r4, r6
	ble _08009E0C
_08009E30:
	mov r4, #1
	cmp r4, r6
	bgt _08009E60
	asr r0, r7, #8
	add r5, r0, #0
	add r5, #32
_08009E3C:
	mov r1, r8
	asr r0, r1, #8
	add r1, r5, #0
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #5
	bls _08009E58
	add r0, r6, #1
	sub r0, r0, r4
	lsl r0, r0, #13
	sub r0, r7, r0
	b _08009E62
_08009E58:
	add r5, #32
	add r4, #1
	cmp r4, r6
	ble _08009E3C
_08009E60:
	add r0, r7, #0
_08009E62:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
