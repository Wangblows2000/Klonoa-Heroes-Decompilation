	thumb_func_start Entity62_State1
Entity62_State1:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	add r4, r0, #0
	add r5, r1, #0
	bl sub_08024E94
	cmp r0, #8
	bgt _08005C0C
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #7
	bgt _08005BEE
	add r0, r4, #0
	bl sub_08024E94
	strb r0, [r5, #4]
	add r1, r4, #0
	add r1, #47
	strb r0, [r1, #0]
	b _08005BF6
_08005BEE:
	add r0, r4, #0
	bl sub_080066E8
	strb r0, [r5, #4]
_08005BF6:
	add r0, r4, #0
	mov r1, #8
	bl sub_08005ABC
	mov r0, #4
	strh r0, [r5, #0]
	mov r0, #13
	strb r0, [r4, #2]
	mov r0, #1
	strb r0, [r4, #3]
	b _08005D00
_08005C0C:
	add r0, r4, #0
	add r1, r5, #0
	bl sub_08005A0C
	ldrh r1, [r5, #2]
	mov r7, #1
	add r0, r7, #0
	and r0, r1
	cmp r0, #0
	beq _08005C3A
	ldrb r6, [r5, #4]
	bl sub_08054DF8
	and r0, r7
	cmp r0, #0
	beq _08005C30
	sub r1, r6, #2
	b _08005C32
_08005C30:
	add r1, r6, #2
_08005C32:
	mov r0, #6
	and r1, r0
	strb r1, [r5, #4]
	b _08005C4A
_08005C3A:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08005C50
	add r0, r4, #0
	bl sub_080242C8
	strb r0, [r5, #4]
_08005C4A:
	add r6, r4, #0
	add r6, #47
	b _08005CCE
_08005C50:
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _08005CA0
	add r0, r4, #0
	bl sub_08005A6C
	add r1, r0, #0
	cmp r1, #0
	beq _08005C86
	add r0, r4, #4
	add r1, #4
	mov r2, sp
	bl sub_080532FC
	strb r0, [r5, #4]
	add r0, r4, #0
	mov r1, #8
	bl sub_08005ABC
	mov r1, #4
	mov r0, #4
	strh r0, [r5, #0]
	mov r0, #13
	strb r0, [r4, #2]
	strb r1, [r4, #3]
	b _08005D00
_08005C86:
	add r6, r4, #0
	add r6, #47
	mov r1, #0
	ldrsb r1, [r6, r1]
	add r0, r4, #0
	bl sub_080244A8
	cmp r0, #0
	beq _08005CCE
	add r0, r4, #0
	bl sub_080066E8
	b _08005CCC
_08005CA0:
	bl sub_08054DF8
	add r1, r0, #0
	mov r0, #63
	and r1, r0
	cmp r1, #7
	bgt _08005CBC
	mov r0, #60
	strh r0, [r5, #0]
	mov r0, #14
	strb r0, [r4, #2]
	mov r0, #1
	strb r0, [r4, #3]
	b _08005D00
_08005CBC:
	add r6, r4, #0
	add r6, #47
	cmp r1, #15
	bgt _08005CCE
	bl sub_08054DF8
	mov r1, #6
	and r0, r1
_08005CCC:
	strb r0, [r5, #4]
_08005CCE:
	mov r0, #0
	ldrsb r0, [r6, r0]
	ldrb r1, [r5, #4]
	add r2, r4, #4
	bl sub_080243C0
	strb r0, [r5, #4]
	ldrb r1, [r5, #4]
	mov r0, #0
	ldrsb r0, [r6, r0]
	cmp r1, r0
	beq _08005CFC
	add r0, r4, #0
	mov r1, #8
	bl sub_08005ABC
	mov r0, #4
	strh r0, [r5, #0]
	mov r0, #13
	strb r0, [r4, #2]
	mov r0, #2
	strb r0, [r4, #3]
	b _08005D00
_08005CFC:
	mov r0, #2
	strb r0, [r4, #2]
_08005D00:
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
