	thumb_func_start Entity57_State2_Sub5
Entity57_State2_Sub5:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #24
	add r4, r0, #0
	mov r9, r1
	mov r0, #0
	str r0, [sp, #20]
	ldr r0, _08013304
	str r0, [sp, #16]
	ldr r0, [r4, #56]
	mov r2, #2
	ldrsh r1, [r0, r2]
	mov r7, #0
	ldrsh r0, [r0, r7]
	sub r5, r1, r0
	add r6, r4, #0
	add r0, sp, #20
	mov r10, r0
	add r1, r4, #4
	mov r8, r1
_08013286:
	mov r2, r10
	str r2, [sp, #0]
	add r0, r4, #0
	add r1, r4, #4
	add r2, sp, #16
	mov r3, #3
	bl sub_08050D8C
	add r3, r0, #0
	cmp r3, #0
	beq _080132CE
	ldrb r0, [r3, #1]
	cmp r0, #62
	beq _080132AE
	cmp r0, #154
	beq _080132AE
	cmp r0, #88
	beq _080132AE
	cmp r0, #156
	bne _080132CA
_080132AE:
	ldr r2, [r3, #56]
	mov r7, #0
	ldrsh r0, [r2, r7]
	cmp r0, #0
	ble _080132CA
	mov r0, #2
	ldrsh r1, [r2, r0]
	mov r7, #0
	ldrsh r0, [r2, r7]
	sub r1, r1, r0
	cmp r1, r5
	ble _080132CA
	add r6, r3, #0
	add r5, r1, #0
_080132CA:
	cmp r3, #0
	bne _08013286
_080132CE:
	cmp r6, #0
	beq _08013308
	ldrb r1, [r4, #1]
	add r0, r6, #0
	bl sub_08017964
	mov r1, #0
	str r1, [r4, #24]
	str r1, [r4, #20]
	str r1, [r4, #16]
	mov r0, #64
	mov r2, r9
	strh r0, [r2, #0]
	mov r0, #6
	strb r0, [r4, #3]
	mov r0, #2
	str r0, [sp, #0]
	str r1, [sp, #4]
	str r4, [sp, #8]
	mov r0, #32
	str r0, [sp, #12]
	mov r0, r8
	mov r2, #140
	mov r3, #90
	bl sub_08024EAC
	b _0801330C
_08013304:
	.4byte 0x20B504
_08013308:
	mov r0, #2
	strb r0, [r4, #3]
_0801330C:
	add sp, #24
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
