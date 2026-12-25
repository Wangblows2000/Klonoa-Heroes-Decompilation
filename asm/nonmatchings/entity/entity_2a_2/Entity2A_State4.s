	thumb_func_start Entity2A_State4
Entity2A_State4:
	push {lr}
	add r2, r0, #0
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0800C92C
	mov r0, #1
	b _0800C95E
_0800C92C:
	ldrh r1, [r1, #2]
	mov r3, #1
	mov r0, #1
	and r0, r1
	cmp r0, #0
	bne _0800C948
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0800C94C
	mov r0, #16
	and r0, r1
	cmp r0, #0
	bne _0800C960
_0800C948:
	strb r3, [r2, #2]
	b _0800C960
_0800C94C:
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _0800C960
	mov r0, #16
	and r0, r1
	cmp r0, #0
	bne _0800C960
	mov r0, #9
_0800C95E:
	strb r0, [r2, #2]
_0800C960:
	pop {r0}
	bx r0
