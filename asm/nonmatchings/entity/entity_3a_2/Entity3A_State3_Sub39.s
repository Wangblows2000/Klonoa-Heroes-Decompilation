	thumb_func_start Entity3A_State3_Sub39
Entity3A_State3_Sub39:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldr r0, [r5, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801BED8
	ldrh r0, [r4, #6]
	sub r0, #1
	strh r0, [r4, #6]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801BED8
	ldr r0, [r5, #48]
	ldr r2, _0801BEE0
	and r0, r2
	str r0, [r5, #48]
	ldr r1, [r4, #28]
	ldr r0, [r1, #48]
	and r0, r2
	str r0, [r1, #48]
	ldr r1, [r4, #32]
	ldr r0, [r1, #48]
	and r0, r2
	str r0, [r1, #48]
	ldrh r1, [r4, #2]
	ldr r0, _0801BEE4
	and r0, r1
	strh r0, [r4, #2]
	mov r0, #120
	strh r0, [r4, #0]
	mov r0, #40
	strb r0, [r5, #3]
	mov r0, #2
	strb r0, [r4, #9]
_0801BED8:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0801BEE0:
	.4byte 0x7FFFFFFF
_0801BEE4:
	.4byte 0x7FFF
