	thumb_func_start sub_08044D68
sub_08044D68:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, _08044DA4
	mov r1, #255
	bl sub_080550D8
	ldr r0, [r4, #68]
	asr r0, r0, #2
	mov r1, #16
	sub r1, r1, r0
	ldr r0, _08044DA8
	lsl r1, r1, #16
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, [r4, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r1, #0
	bne _08044D9C
	mov r0, #30
	str r0, [r4, #72]
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
_08044D9C:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08044DA4:
	.4byte 0x4000050
_08044DA8:
	.4byte 0x4000054
