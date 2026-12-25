	thumb_func_start sub_0802EAE8
sub_0802EAE8:
	push {lr}
	add r3, r0, #0
	mov r2, #0
	mov r0, #1
	strh r0, [r3, #0]
	str r2, [r3, #4]
	ldr r0, [r3, #24]
	mov r1, #33
	neg r1, r1
	and r0, r1
	str r0, [r3, #24]
	str r2, [r3, #56]
	add r0, r3, #0
	add r0, #89
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _0802EB18
	ldr r0, _0802EB14
	b _0802EB1A
	.align 2, 0
_0802EB14:
	.4byte 0x14300
_0802EB18:
	ldr r0, _0802EB34
_0802EB1A:
	str r0, [r3, #64]
	add r1, r3, #0
	add r1, #68
	mov r2, #0
	mov r0, #0
	strh r0, [r1, #0]
	add r1, #2
	strh r0, [r1, #0]
	add r0, r3, #0
	add r0, #88
	strb r2, [r0, #0]
	pop {r0}
	bx r0
_0802EB34:
	.4byte 0x10300
