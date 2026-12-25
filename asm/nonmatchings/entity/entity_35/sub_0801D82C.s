	thumb_func_start sub_0801D82C
sub_0801D82C:
	push {r4, lr}
	sub sp, #8
	ldrb r0, [r0, #23]
	bl sub_08054F2C
	lsl r4, r0, #4
	add r0, r4, #0
	add r0, #11
	mov r1, #1
	bl sub_08054F80
	mov r1, sp
	strh r0, [r1, #0]
	add r0, r4, #0
	add r0, #12
	mov r1, #1
	bl sub_08054F80
	mov r1, sp
	strh r0, [r1, #2]
	add r0, r4, #0
	add r0, #13
	mov r1, #1
	bl sub_08054F80
	mov r1, sp
	strh r0, [r1, #4]
	ldr r1, _0801D890
	add r0, r4, r1
	mov r1, sp
	ldrh r1, [r1, #4]
	bl sub_08054F94
	mov r1, #134
	lsl r1, r1, #1
	add r0, r4, r1
	mov r1, sp
	ldrh r1, [r1, #0]
	bl sub_08054F94
	ldr r1, _0801D894
	add r0, r4, r1
	mov r1, sp
	ldrh r1, [r1, #2]
	bl sub_08054F94
	add sp, #8
	pop {r4}
	pop {r0}
	bx r0
_0801D890:
	.4byte 0x10B
_0801D894:
	.4byte 0x10D
