	thumb_func_start Entity01_State1
Entity01_State1:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r7, r1, #0
	bl sub_08024E94
	cmp r0, #8
	bgt _08019158
	add r0, r5, #0
	bl sub_08024E94
	cmp r0, #7
	bgt _08019114
	add r0, r5, #0
	bl sub_08024E94
	mov r1, #6
	and r0, r1
	strb r0, [r7, #4]
	add r4, r5, #0
	add r4, #47
	strb r0, [r4, #0]
	add r0, r5, #0
	mov r1, #24
	bl sub_08006590
	add r6, r4, #0
	cmp r0, #0
	beq _08019148
	mov r4, #0
	ldrsb r4, [r6, r4]
	add r0, r5, #0
	bl sub_080066B8
	cmp r4, r0
	bne _08019148
	mov r0, #8
	strb r0, [r5, #2]
	b _08019148
_08019114:
	add r0, r5, #0
	bl sub_080066E8
	strb r0, [r7, #4]
	add r0, r5, #0
	mov r1, #24
	bl sub_08006590
	cmp r0, #0
	beq _0801913C
	add r0, r5, #0
	bl sub_080066B8
	mov r1, #1
	and r1, r0
	cmp r1, #0
	bne _0801913C
	mov r0, #8
	strb r0, [r5, #2]
	b _08019144
_0801913C:
	mov r0, #5
	strb r0, [r5, #2]
	mov r0, #16
	strh r0, [r7, #0]
_08019144:
	add r6, r5, #0
	add r6, #47
_08019148:
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r6, r1]
	ldr r2, [r7, #8]
	ldrb r2, [r2, #0]
	bl sub_080347BC
	b _080191B0
_08019158:
	mov r0, #0
	strh r0, [r7, #0]
	ldrh r1, [r7, #2]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	bne _0801916E
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _08019172
_0801916E:
	mov r0, #4
	b _080191AE
_08019172:
	add r0, r5, #0
	add r1, r7, #0
	bl sub_08019084
	cmp r0, #0
	beq _08019182
	mov r0, #8
	b _080191AE
_08019182:
	bl sub_08054DF8
	add r1, r0, #0
	mov r0, #3
	and r1, r0
	cmp r1, #1
	beq _080191A8
	cmp r1, #1
	bgt _0801919A
	cmp r1, #0
	beq _080191A4
	b _080191B0
_0801919A:
	cmp r1, #2
	beq _080191AC
	cmp r1, #3
	beq _080191AC
	b _080191B0
_080191A4:
	mov r0, #2
	b _080191AE
_080191A8:
	mov r0, #4
	b _080191AE
_080191AC:
	mov r0, #6
_080191AE:
	strb r0, [r5, #2]
_080191B0:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
