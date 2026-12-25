	thumb_func_start sub_0802FBFC
sub_0802FBFC:
	push {r4, lr}
	add r4, r0, #0
	cmp r4, r1
	bne _0802FC34
	mov r0, #202
	lsl r0, r0, #1
	add r3, r4, r0
	ldr r2, [r3, #0]
	ldr r1, [r2, #24]
	mov r0, #128
	lsl r0, r0, #15
	and r0, r1
	cmp r0, #0
	beq _0802FC24
	ldr r0, _0802FC48
	and r1, r0
	str r1, [r2, #24]
	ldr r0, [r3, #0]
	bl sub_0802EB38
_0802FC24:
	add r0, r4, #0
	mov r1, #1
	bl sub_08031E90
	add r1, r4, #0
	add r1, #228
	ldrh r0, [r1, #0]
	str r0, [r1, #0]
_0802FC34:
	add r1, r4, #0
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #4
	str r0, [r1, #0]
	mov r0, #1
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0802FC48:
	.4byte 0xFFBFFFFF
