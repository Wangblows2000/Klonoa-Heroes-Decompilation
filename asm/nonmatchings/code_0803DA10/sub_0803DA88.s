	thumb_func_start sub_0803DA88
sub_0803DA88:
	push {r4, lr}
	add r4, r0, #0
	mov r0, #46
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r4, #52]
	bl sub_08034CF0
	add r0, r4, #0
	add r0, #45
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _0803DAB4
	ldr r0, [r4, #52]
	mov r1, #0
	mov r2, #6
	bl sub_080347BC
	b _0803DABE
_0803DAB4:
	ldr r0, [r4, #52]
	mov r1, #0
	mov r2, #5
	bl sub_080347BC
_0803DABE:
	add r0, r4, #0
	bl sub_0803ECE8
	ldr r0, [r4, #52]
	bl sub_080346BC
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
	pop {r4}
	pop {r0}
	bx r0
