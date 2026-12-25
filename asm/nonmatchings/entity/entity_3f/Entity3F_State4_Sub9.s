	thumb_func_start Entity3F_State4_Sub9
Entity3F_State4_Sub9:
	push {r4, r5, lr}
	sub sp, #12
	add r5, r0, #0
	add r4, r1, #0
	ldr r0, [r5, #52]
	bl sub_08034824
	cmp r0, #0
	beq _08010C00
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #0
	bl sub_080347BC
	bl sub_08054DF8
	mov r1, #255
	and r0, r1
	mov r1, #150
	lsl r1, r1, #1
	add r0, r0, r1
	strh r0, [r4, #0]
	mov r0, #4
	strb r0, [r4, #5]
	mov r0, #5
	strb r0, [r5, #3]
	bl sub_08054DF8
	mov r1, #1
	and r1, r0
	cmp r1, #0
	beq _08010BF8
	ldrh r0, [r4, #2]
	mov r1, #32
	orr r0, r1
	b _08010BFE
_08010BF8:
	ldrh r1, [r4, #2]
	ldr r0, _08010C28
	and r0, r1
_08010BFE:
	strh r0, [r4, #2]
_08010C00:
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #32
	mov r3, #64
	bl sub_08010454
	add r0, r5, #4
	ldr r1, [r4, #8]
	ldr r1, [r1, #56]
	add r1, #52
	mov r2, sp
	bl sub_08053200
	add r1, r5, #0
	add r1, #47
	strb r0, [r1, #0]
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
_08010C28:
	.4byte 0xFFDF
