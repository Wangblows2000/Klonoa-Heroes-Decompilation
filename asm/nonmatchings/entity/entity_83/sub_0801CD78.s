	thumb_func_start sub_0801CD78
sub_0801CD78:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	add r6, r1, #0
	add r7, r2, #0
	ldr r5, [r6, #72]
	ldrh r1, [r5, #0]
	ldr r0, _0801CDF8
	cmp r1, r0
	bne _0801CE00
	add r4, r6, #4
	add r5, #4
	add r0, r4, #0
	add r1, r5, #0
	mov r2, sp
	bl sub_08053200
	add r3, r0, #0
	add r1, r5, #0
	cmp r7, r3
	beq _0801CDB2
	add r0, r3, #1
	mov r2, #7
	and r0, r2
	cmp r7, r0
	beq _0801CDB2
	sub r0, r3, #1
	and r0, r2
	cmp r7, r0
	bne _0801CE00
_0801CDB2:
	add r0, r4, #0
	bl sub_08006C50
	add r3, r0, #0
	ldr r2, _0801CDFC
	add r0, #64
	mov r1, #255
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #2
	str r0, [r6, #16]
	mov r0, #192
	lsl r0, r0, #1
	str r0, [r6, #20]
	and r3, r1
	lsl r0, r3, #1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #2
	str r0, [r6, #24]
	ldr r0, [r6, #76]
	mov r1, #128
	lsl r1, r1, #9
	orr r0, r1
	str r0, [r6, #76]
	ldr r0, [r6, #52]
	bl sub_080345F0
	b _0801CE24
_0801CDF8:
	.4byte 0x7603
_0801CDFC:
	.4byte gUnk_0806A82C
_0801CE00:
	ldr r0, [r6, #76]
	mov r1, #128
	lsl r1, r1, #9
	orr r0, r1
	str r0, [r6, #76]
	add r1, r6, #0
	add r1, #16
	add r0, r7, #0
	mov r2, #4
	mov r3, #1
	bl sub_08027B50
	mov r0, #192
	lsl r0, r0, #1
	str r0, [r6, #20]
	ldr r0, [r6, #52]
	bl sub_080345F0
_0801CE24:
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
