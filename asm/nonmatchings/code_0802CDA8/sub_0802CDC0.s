	thumb_func_start sub_0802CDC0
sub_0802CDC0:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	ldr r0, _0802CDD0
	ldr r4, [r0, #0]
	cmp r4, #0
	bne _0802CDD4
	mov r0, #0
	b _0802CE82
_0802CDD0:
	.4byte gUnk_03000034
_0802CDD4:
	str r5, [r4, #8]
	ldr r2, _0802CE88
	mov r6, #15
	add r0, r2, #0
	mov r1, #16
	bl sub_0802CD94
	add r2, r0, #0
	add r0, r5, r2
	str r0, [r4, #0]
	add r2, #92
	add r0, r2, #0
	and r0, r6
	cmp r0, #0
	beq _0802CDFC
	add r0, r2, #0
	mov r1, #16
	bl sub_0802CD94
	add r2, r0, #0
_0802CDFC:
	add r0, r5, r2
	str r0, [r4, #12]
	mov r0, #228
	lsl r0, r0, #4
	add r2, r2, r0
	add r0, r2, #0
	and r0, r6
	cmp r0, #0
	beq _0802CE18
	add r0, r2, #0
	mov r1, #16
	bl sub_0802CD94
	add r2, r0, #0
_0802CE18:
	add r0, r5, r2
	str r0, [r4, #4]
	mov r0, #168
	lsl r0, r0, #5
	add r2, r2, r0
	add r0, r2, #0
	and r0, r6
	cmp r0, #0
	beq _0802CE34
	add r0, r2, #0
	mov r1, #16
	bl sub_0802CD94
	add r2, r0, #0
_0802CE34:
	mov r0, #31
	and r0, r2
	cmp r0, #0
	beq _0802CE46
	add r0, r2, #0
	mov r1, #32
	bl sub_0802CD94
	add r2, r0, #0
_0802CE46:
	add r0, r5, r2
	str r0, [r4, #16]
	mov r0, #160
	lsl r0, r0, #8
	add r2, r2, r0
	add r0, r5, r2
	str r0, [r4, #20]
	mov r1, #128
	lsl r1, r1, #4
	add r2, r2, r1
	add r0, r5, r2
	str r0, [r4, #24]
	add r2, r2, r1
	add r0, r5, r2
	str r0, [r4, #36]
	mov r0, #160
	lsl r0, r0, #3
	add r2, r2, r0
	add r0, r5, r2
	str r0, [r4, #40]
	mov r0, #128
	lsl r0, r0, #2
	add r2, r2, r0
	add r0, r5, r2
	str r0, [r4, #28]
	mov r0, #192
	lsl r0, r0, #8
	add r2, r2, r0
	str r2, [r4, #32]
	add r0, r2, #0
_0802CE82:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
_0802CE88:
	.4byte 0xA1C
