	thumb_func_start Entity27_State4
Entity27_State4:
	push {lr}
	add r2, r0, #0
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0800ED34
	mov r0, #1
	b _0800ED66
_0800ED34:
	ldrh r1, [r1, #2]
	mov r3, #1
	mov r0, #1
	and r0, r1
	cmp r0, #0
	bne _0800ED50
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0800ED54
	mov r0, #16
	and r0, r1
	cmp r0, #0
	bne _0800ED68
_0800ED50:
	strb r3, [r2, #2]
	b _0800ED68
_0800ED54:
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _0800ED68
	mov r0, #16
	and r0, r1
	cmp r0, #0
	bne _0800ED68
	mov r0, #9
_0800ED66:
	strb r0, [r2, #2]
_0800ED68:
	pop {r0}
	bx r0
