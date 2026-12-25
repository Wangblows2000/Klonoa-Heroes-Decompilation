	thumb_func_start sub_08058F58
sub_08058F58:
	push {r4, r5, r6, lr}
	lsl r0, r0, #16
	lsr r5, r0, #16
	ldr r0, _08058FD4
	ldr r2, [r0, #4]
	mov r1, #164
	mul r1, r2
	add r0, #20
	add r1, r1, r0
	mov r12, r1
	mov r3, #0
	cmp r5, #0
	beq _08058F80
	mov r0, #1
	add r2, r5, #0
_08058F76:
	lsl r3, r3, #1
	orr r3, r0
	sub r2, #1
	cmp r2, #0
	bne _08058F76
_08058F80:
	mov r2, r12
	add r2, #156
	ldr r1, [r2, #0]
	lsr r1, r1, #1
	ldr r0, [r2, #0]
	and r0, r3
	bic r1, r3
	orr r0, r1
	str r0, [r2, #0]
	mov r3, r12
	add r3, #90
	ldrh r0, [r3, #0]
	sub r0, #1
	strh r0, [r3, #0]
	add r2, r5, #0
	mov r4, r12
	add r4, #88
	cmp r5, r0
	bge _08058FBC
	lsl r0, r5, #1
	add r0, #92
	mov r6, r12
	add r1, r0, r6
_08058FAE:
	ldrh r0, [r1, #2]
	strh r0, [r1, #0]
	add r1, #2
	add r2, #1
	ldrh r0, [r3, #0]
	cmp r2, r0
	blt _08058FAE
_08058FBC:
	mov r1, #0
	ldrsh r0, [r4, r1]
	cmp r5, r0
	bge _08058FCA
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
_08058FCA:
	mov r0, #1
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_08058FD4:
	.4byte gUnk_030069D0
