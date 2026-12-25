	thumb_func_start Entity39_State2_Sub11
Entity39_State2_Sub11:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldrb r0, [r4, #7]
	cmp r0, #6
	bne _08009294
	add r0, r5, #0
	bl sub_0800B370
	mov r0, #180
	strh r0, [r4, #0]
	mov r0, #230
	bl sub_08065D44
	ldrb r0, [r5, #3]
	add r0, #1
	strb r0, [r5, #3]
	b _080092A2
_08009294:
	cmp r0, #0
	bne _080092A2
	mov r1, #20
	strb r1, [r5, #3]
	mov r0, #1
	strb r0, [r4, #5]
	strh r1, [r4, #0]
_080092A2:
	pop {r4, r5}
	pop {r0}
	bx r0
