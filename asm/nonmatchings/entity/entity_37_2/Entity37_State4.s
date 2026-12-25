	thumb_func_start Entity37_State4
Entity37_State4:
	push {lr}
	add r2, r0, #0
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08014BB2
	mov r0, #1
	strb r0, [r2, #2]
	b _08014BD8
_08014BB2:
	ldrh r1, [r1, #2]
	mov r3, #1
	mov r0, #1
	and r0, r1
	cmp r0, #0
	bne _08014BD6
	mov r0, #2
	and r0, r1
	cmp r0, #0
	bne _08014BCE
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _08014BD8
_08014BCE:
	mov r0, #16
	and r0, r1
	cmp r0, #0
	bne _08014BD8
_08014BD6:
	strb r3, [r2, #2]
_08014BD8:
	pop {r0}
	bx r0
