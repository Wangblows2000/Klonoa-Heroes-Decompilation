	thumb_func_start Entity03_State4
Entity03_State4:
	push {lr}
	add r2, r0, #0
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08022C1C
	mov r0, #1
	b _08022C4E
_08022C1C:
	ldrh r1, [r1, #2]
	mov r3, #1
	mov r0, #1
	and r0, r1
	cmp r0, #0
	bne _08022C38
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08022C3C
	mov r0, #16
	and r0, r1
	cmp r0, #0
	bne _08022C50
_08022C38:
	strb r3, [r2, #2]
	b _08022C50
_08022C3C:
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _08022C50
	mov r0, #16
	and r0, r1
	cmp r0, #0
	bne _08022C50
	mov r0, #5
_08022C4E:
	strb r0, [r2, #2]
_08022C50:
	pop {r0}
	bx r0
