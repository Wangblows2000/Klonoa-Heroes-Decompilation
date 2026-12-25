	thumb_func_start Entity3A_State2_Sub5
Entity3A_State2_Sub5:
	push {r4, r5, r6, lr}
	add r2, r0, #0
	add r3, r1, #0
	ldrh r6, [r3, #0]
	mov r0, #0
	ldrsh r1, [r3, r0]
	ldr r0, _0801A9E8
	cmp r1, r0
	bgt _0801A9F4
	ldr r5, _0801A9EC
	add r0, r1, #0
	add r0, #64
	mov r4, #255
	and r0, r4
	lsl r0, r0, #1
	add r0, r0, r5
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #6
	cmp r0, #0
	bge _0801A9BC
	ldr r1, _0801A9F0
	add r0, r0, r1
_0801A9BC:
	asr r1, r0, #9
	add r1, #64
	add r0, r1, #0
	add r0, #64
	and r0, r4
	lsl r0, r0, #1
	add r0, r0, r5
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	str r0, [r2, #16]
	and r1, r4
	lsl r1, r1, #1
	add r1, r1, r5
	ldrh r0, [r1, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	str r0, [r2, #24]
	add r0, r6, #1
	strh r0, [r3, #0]
	b _0801A9FE
	.align 2, 0
_0801A9E8:
	.4byte 0x3FF
_0801A9EC:
	.4byte gUnk_0806A82C
_0801A9F0:
	.4byte 0x1FF
_0801A9F4:
	mov r0, #0
	str r0, [r2, #16]
	str r0, [r2, #24]
	mov r0, #6
	strb r0, [r2, #3]
_0801A9FE:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
