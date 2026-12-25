	thumb_func_start Entity23_State10
Entity23_State10:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #0]
	sub r0, #1
	strh r0, [r5, #0]
	add r0, r4, #0
	mov r1, #24
	bl sub_08006590
	cmp r0, #0
	beq _080168E4
	mov r0, #13
	b _08016928
_080168E4:
	ldrh r1, [r5, #2]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	bne _08016926
	mov r0, #96
	and r0, r1
	cmp r0, #0
	beq _08016900
	mov r1, #0
	ldrsh r0, [r5, r1]
	cmp r0, #0
	bgt _0801692A
	b _08016926
_08016900:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	bne _08016926
	mov r0, #4
	and r0, r1
	cmp r0, #0
	bne _08016914
	mov r0, #1
	b _08016928
_08016914:
	add r0, r4, #0
	add r0, #47
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r4, #0
	bl sub_080244A8
	cmp r0, #0
	beq _0801692A
_08016926:
	mov r0, #7
_08016928:
	strb r0, [r4, #2]
_0801692A:
	pop {r4, r5}
	pop {r0}
	bx r0
