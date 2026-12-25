	thumb_func_start Entity37_State2
Entity37_State2:
	push {r4, lr}
	add r4, r0, #0
	add r2, r1, #0
	add r0, #47
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r3, #4
	ldrsh r0, [r2, r3]
	cmp r1, r0
	bne _08014AD2
	mov r0, #3
	strb r0, [r4, #2]
	b _08014B00
_08014AD2:
	ldrh r0, [r2, #0]
	sub r0, #1
	strh r0, [r2, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08014B00
	ldrh r1, [r2, #2]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _08014AEC
	mov r0, #8
	b _08014AEE
_08014AEC:
	mov r0, #16
_08014AEE:
	strh r0, [r2, #0]
	mov r1, #4
	ldrsh r0, [r2, r1]
	add r4, #47
	mov r1, #0
	ldrsb r1, [r4, r1]
	bl sub_08006784
	strb r0, [r4, #0]
_08014B00:
	pop {r4}
	pop {r0}
	bx r0
