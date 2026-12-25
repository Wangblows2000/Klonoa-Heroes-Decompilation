	thumb_func_start Entity11_State4
Entity11_State4:
	push {r4, r5, r6, r7, lr}
	sub sp, #28
	add r6, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #0]
	sub r0, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08008074
	mov r0, #1
	b _080080EA
_08008074:
	ldrh r1, [r5, #2]
	mov r2, #1
	mov r0, #1
	and r0, r1
	cmp r0, #0
	bne _08008094
	mov r0, #2
	and r0, r1
	lsl r0, r0, #16
	lsr r7, r0, #16
	cmp r7, #0
	beq _08008098
	mov r0, #64
	and r0, r1
	cmp r0, #0
	bne _080080EC
_08008094:
	strb r2, [r6, #2]
	b _080080EC
_08008098:
	add r0, r6, #0
	add r1, r5, #0
	bl sub_08007CD8
	cmp r0, #0
	beq _080080EC
	add r0, r6, #0
	bl sub_080066E8
	strh r0, [r5, #4]
	mov r1, #4
	ldrsh r0, [r5, r1]
	add r4, sp, #12
	add r1, r4, #0
	mov r2, #6
	mov r3, #7
	bl sub_08027B50
	ldr r0, [r6, #4]
	ldr r1, [sp, #12]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r6, #8]
	ldr r1, [r4, #4]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r6, #12]
	ldr r1, [r4, #8]
	add r0, r0, r1
	str r0, [sp, #8]
	str r7, [sp, #24]
	mov r0, #4
	ldrsh r1, [r5, r0]
	add r2, sp, #24
	mov r0, sp
	bl sub_080511F8
	ldr r0, [sp, #24]
	cmp r0, #5
	bgt _080080EC
	mov r0, #7
_080080EA:
	strb r0, [r6, #2]
_080080EC:
	add sp, #28
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
