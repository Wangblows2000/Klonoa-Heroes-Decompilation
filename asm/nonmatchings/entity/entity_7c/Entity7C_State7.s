	thumb_func_start Entity7C_State7
Entity7C_State7:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldrb r1, [r4, #7]
	mov r0, #3
	and r0, r1
	cmp r0, #0
	beq _080021A2
	add r0, r5, #0
	mov r1, #1
	bl sub_08001D74
	ldrh r1, [r4, #2]
	mov r0, #16
	mov r2, #0
	orr r0, r1
	strh r0, [r4, #2]
	mov r0, #60
	strh r0, [r4, #0]
	strb r2, [r4, #7]
	b _080021C2
_080021A2:
	mov r0, #4
	neg r0, r0
	and r0, r1
	lsl r0, r0, #24
	cmp r0, #0
	bne _080021CA
	add r0, r5, #0
	mov r1, #1
	bl sub_08001D74
	ldrh r1, [r4, #2]
	mov r0, #16
	orr r0, r1
	strh r0, [r4, #2]
	mov r0, #60
	strh r0, [r4, #0]
_080021C2:
	mov r0, #2
	strb r0, [r5, #3]
	mov r0, #5
	strb r0, [r5, #2]
_080021CA:
	pop {r4, r5}
	pop {r0}
	bx r0
