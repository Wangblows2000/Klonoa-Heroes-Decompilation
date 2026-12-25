	thumb_func_start sub_08001CD0
sub_08001CD0:
	push {r4, r5, lr}
	sub sp, #4
	add r5, r0, #0
	ldr r0, [r5, #52]
	add r1, r5, #4
	add r2, r5, #0
	add r2, #47
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	bl sub_080350BC
	add r3, r0, #0
	cmp r3, #0
	bge _08001D20
	ldr r4, [r5, #56]
	mov r1, #44
	ldrsh r0, [r4, r1]
	cmp r0, #0
	beq _08001D20
	ldr r2, _08001D28
	and r2, r3
	lsr r3, r3, #16
	mov r0, #255
	and r3, r0
	ldr r0, [r5, #8]
	asr r0, r0, #8
	sub r3, r3, r0
	mov r5, #0
	ldrsh r0, [r4, r5]
	mov r5, #2
	ldrsh r1, [r4, r5]
	sub r3, #16
	add r4, #48
	ldrb r4, [r4, #0]
	lsl r4, r4, #24
	asr r4, r4, #24
	str r4, [sp, #0]
	bl sub_080410D8
_08001D20:
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
_08001D28:
	.4byte 0x1FF
