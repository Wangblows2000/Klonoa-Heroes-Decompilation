	thumb_func_start sub_08058EE8
sub_08058EE8:
	push {r4, r5, lr}
	lsl r0, r0, #16
	lsr r5, r0, #16
	ldr r0, _08058F54
	ldr r2, [r0, #4]
	mov r1, #164
	mul r1, r2
	add r0, #20
	add r4, r1, r0
	mov r3, #0
	cmp r5, #0
	beq _08058F0E
	mov r0, #1
	add r2, r5, #0
_08058F04:
	lsl r3, r3, #1
	orr r3, r0
	sub r2, #1
	cmp r2, #0
	bne _08058F04
_08058F0E:
	ldr r1, [r4, #84]
	lsr r1, r1, #1
	ldr r0, [r4, #84]
	and r0, r3
	bic r1, r3
	orr r0, r1
	str r0, [r4, #84]
	ldrh r0, [r4, #16]
	sub r0, #1
	strh r0, [r4, #16]
	add r2, r5, #0
	cmp r5, r0
	bge _08058F3C
	lsl r0, r5, #1
	add r0, #18
	add r1, r0, r4
_08058F2E:
	ldrh r0, [r1, #2]
	strh r0, [r1, #0]
	add r1, #2
	add r2, #1
	ldrh r0, [r4, #16]
	cmp r2, r0
	blt _08058F2E
_08058F3C:
	mov r1, #14
	ldrsh r0, [r4, r1]
	cmp r5, r0
	bge _08058F4A
	ldrh r0, [r4, #14]
	sub r0, #1
	strh r0, [r4, #14]
_08058F4A:
	mov r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08058F54:
	.4byte gUnk_030069D0
