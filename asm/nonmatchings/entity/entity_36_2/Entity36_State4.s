	thumb_func_start Entity36_State4
Entity36_State4:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bne _08022378
	mov r0, #1
	strb r0, [r5, #2]
	b _080223AE
_08022378:
	add r0, r5, #0
	bl sub_080221E0
	cmp r0, #0
	beq _08022390
	add r0, r5, #0
	bl sub_080066B8
	strb r0, [r4, #4]
	mov r0, #5
	strb r0, [r5, #2]
	b _080223AE
_08022390:
	ldrh r1, [r4, #2]
	mov r2, #1
	mov r0, #1
	and r0, r1
	cmp r0, #0
	bne _080223AC
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _080223AE
	mov r0, #16
	and r0, r1
	cmp r0, #0
	bne _080223AE
_080223AC:
	strb r2, [r5, #2]
_080223AE:
	pop {r4, r5}
	pop {r0}
	bx r0
