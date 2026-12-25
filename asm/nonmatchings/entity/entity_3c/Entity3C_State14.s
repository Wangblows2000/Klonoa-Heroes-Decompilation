	thumb_func_start Entity3C_State14
Entity3C_State14:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #0]
	sub r0, #1
	mov r6, #0
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801EA6C
	mov r0, #15
	strb r0, [r4, #2]
	add r0, r4, #0
	bl sub_080066B8
	strb r0, [r5, #4]
	mov r0, #8
	strh r0, [r5, #0]
	ldr r0, [r4, #4]
	str r0, [r4, #28]
	ldr r0, [r4, #8]
	str r0, [r4, #32]
	ldr r0, [r4, #12]
	str r0, [r4, #36]
	ldr r0, [r4, #56]
	str r6, [r0, #52]
	str r6, [r0, #56]
	str r6, [r0, #60]
_0801EA6C:
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #5
	and r0, r1
	cmp r0, #0
	beq _0801EA82
	strh r6, [r5, #0]
	mov r0, #0
	strb r0, [r5, #6]
	mov r0, #17
	strb r0, [r4, #2]
_0801EA82:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
