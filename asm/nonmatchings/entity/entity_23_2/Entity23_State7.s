	thumb_func_start Entity23_State7
Entity23_State7:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldrh r1, [r4, #2]
	ldr r0, _0801674C
	and r0, r1
	ldr r1, _08016750
	and r0, r1
	strh r0, [r4, #2]
	add r0, r5, #0
	bl sub_08024E94
	cmp r0, #8
	bgt _08016754
	mov r0, #1
	b _08016810
_0801674C:
	.4byte 0xFFDF
_08016750:
	.4byte 0xFFBF
_08016754:
	ldrh r1, [r4, #2]
	mov r6, #1
	add r0, r6, #0
	and r0, r1
	cmp r0, #0
	beq _080167AC
	bl sub_08054DF8
	and r0, r6
	cmp r0, #0
	beq _08016774
	add r0, r5, #0
	add r0, #47
	ldrb r1, [r0, #0]
	add r1, #2
	b _0801677C
_08016774:
	add r0, r5, #0
	add r0, #47
	ldrb r1, [r0, #0]
	sub r1, #2
_0801677C:
	mov r2, #6
	and r1, r2
	strb r1, [r4, #4]
	add r6, r0, #0
	ldrh r0, [r4, #2]
	mov r1, #32
	orr r1, r0
	strh r1, [r4, #2]
	mov r0, #4
	and r1, r0
	cmp r1, #0
	beq _080167DE
	ldrb r1, [r4, #4]
	add r0, r5, #0
	bl sub_080244A8
	cmp r0, #0
	beq _080167DE
	ldrb r0, [r4, #4]
	add r0, #4
	mov r1, #6
	and r0, r1
	strb r0, [r4, #4]
	b _080167DE
_080167AC:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _080167C6
	add r0, r5, #0
	bl sub_080242C8
	strb r0, [r4, #4]
	ldrh r0, [r4, #2]
	mov r1, #64
	orr r0, r1
	strh r0, [r4, #2]
	b _080167DA
_080167C6:
	mov r0, #4
	and r0, r1
	cmp r0, #0
	bne _080167D2
	mov r0, #1
	b _08016810
_080167D2:
	add r0, r5, #0
	bl sub_080066E8
	strb r0, [r4, #4]
_080167DA:
	add r6, r5, #0
	add r6, #47
_080167DE:
	mov r0, #0
	ldrsb r0, [r6, r0]
	ldrb r1, [r4, #4]
	add r2, r5, #4
	bl sub_080243C0
	mov r7, #0
	strb r0, [r4, #4]
	mov r1, #0
	ldrsb r1, [r6, r1]
	cmp r1, r0
	beq _0801680E
	ldr r0, [r5, #52]
	mov r2, #6
	bl sub_080347BC
	mov r0, #8
	strb r0, [r5, #2]
	mov r0, #6
	strh r0, [r4, #0]
	str r7, [r5, #16]
	str r7, [r5, #20]
	str r7, [r5, #24]
	b _08016812
_0801680E:
	mov r0, #9
_08016810:
	strb r0, [r5, #2]
_08016812:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
