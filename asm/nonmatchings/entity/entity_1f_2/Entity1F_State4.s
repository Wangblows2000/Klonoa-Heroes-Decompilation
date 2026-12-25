	thumb_func_start Entity1F_State4
Entity1F_State4:
	push {r4, r5, lr}
	add r4, r0, #0
	ldrh r2, [r1, #2]
	mov r5, #1
	mov r0, #1
	and r0, r2
	cmp r0, #0
	bne _08004C9C
	mov r0, #16
	and r0, r2
	cmp r0, #0
	beq _08004C70
	mov r0, #4
	ldrsh r1, [r1, r0]
	add r0, r4, #0
	bl sub_080244A8
	cmp r0, #0
	beq _08004C9E
	b _08004C9C
_08004C70:
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	cmp r0, #0
	ble _08004C9C
	mov r0, #4
	and r0, r2
	cmp r0, #0
	beq _08004C8C
	mov r0, #16
	orr r0, r2
	strh r0, [r1, #2]
	b _08004C9C
_08004C8C:
	mov r0, #2
	and r0, r2
	cmp r0, #0
	beq _08004C9E
	mov r0, #64
	and r0, r2
	cmp r0, #0
	bne _08004C9E
_08004C9C:
	strb r5, [r4, #2]
_08004C9E:
	pop {r4, r5}
	pop {r0}
	bx r0
