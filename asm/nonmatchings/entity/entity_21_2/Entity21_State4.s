	thumb_func_start Entity21_State4
Entity21_State4:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	ldrh r1, [r4, #2]
	mov r6, #1
	mov r0, #1
	and r0, r1
	cmp r0, #0
	bne _0800524A
	mov r0, #66
	and r0, r1
	cmp r0, #2
	beq _0800524A
	add r0, r5, #0
	add r1, r4, #0
	bl sub_08004F88
	cmp r0, #0
	beq _08005242
	mov r0, #5
	strb r0, [r5, #2]
	b _0800524C
_08005242:
	mov r1, #0
	ldrsh r0, [r4, r1]
	cmp r0, #0
	bgt _0800524C
_0800524A:
	strb r6, [r5, #2]
_0800524C:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
