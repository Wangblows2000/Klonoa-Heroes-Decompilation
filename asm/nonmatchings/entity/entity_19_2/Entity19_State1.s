	thumb_func_start Entity19_State1
Entity19_State1:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	bl sub_08024E94
	cmp r0, #8
	bgt _08021A78
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #7
	bgt _08021A6A
	add r0, r4, #0
	bl sub_08024E94
	b _08021A70
_08021A6A:
	add r0, r4, #0
	bl sub_080066B8
_08021A70:
	add r1, r4, #0
	add r1, #47
	strb r0, [r1, #0]
	b _08021B84
_08021A78:
	bl sub_08054DF8
	mov r1, #15
	and r1, r0
	add r1, #20
	str r1, [r4, #68]
	add r0, r4, #0
	bl sub_08021958
	cmp r0, #0
	beq _08021A96
	ldr r0, [r4, #76]
	mov r1, #4
	orr r0, r1
	b _08021A9E
_08021A96:
	ldr r0, [r4, #76]
	mov r1, #5
	neg r1, r1
	and r0, r1
_08021A9E:
	str r0, [r4, #76]
	ldr r0, [r4, #76]
	mov r1, #4
	and r0, r1
	cmp r0, #0
	beq _08021AB8
	add r0, r4, #0
	bl sub_080066B8
	str r0, [r4, #72]
	mov r0, #20
	str r0, [r4, #68]
	b _08021AC2
_08021AB8:
	bl sub_08054DF8
	mov r1, #7
	and r1, r0
	str r1, [r4, #72]
_08021AC2:
	add r0, r4, #0
	mov r1, #0
	bl sub_080244D4
	cmp r0, #0
	beq _08021AE4
	add r0, r4, #0
	bl sub_0802429C
	str r0, [r4, #72]
	ldr r0, [r4, #76]
	mov r1, #5
	neg r1, r1
	and r0, r1
	str r0, [r4, #76]
	mov r0, #10
	str r0, [r4, #68]
_08021AE4:
	ldr r0, [r4, #76]
	mov r5, #1
	and r0, r5
	add r6, r4, #0
	add r6, #47
	cmp r0, #0
	beq _08021B14
	bl sub_08054DF8
	and r0, r5
	cmp r0, #0
	beq _08021B04
	mov r0, #0
	ldrsb r0, [r6, r0]
	add r0, #3
	b _08021B0A
_08021B04:
	mov r0, #0
	ldrsb r0, [r6, r0]
	sub r0, #3
_08021B0A:
	mov r1, #7
	and r0, r1
	str r0, [r4, #72]
	ldr r0, [r4, #72]
	strb r0, [r6, #0]
_08021B14:
	add r5, r6, #0
	mov r0, #0
	ldrsb r0, [r5, r0]
	ldr r1, [r4, #72]
	add r2, r4, #4
	bl sub_08024320
	str r0, [r4, #72]
	mov r1, #0
	ldrsb r1, [r5, r1]
	cmp r1, r0
	beq _08021B32
	bl sub_08006784
	strb r0, [r5, #0]
_08021B32:
	ldr r0, [r4, #76]
	mov r1, #4
	and r0, r1
	cmp r0, #0
	beq _08021B4E
	mov r0, #0
	ldrsb r0, [r5, r0]
	add r1, r4, #0
	add r1, #16
	mov r2, #3
	mov r3, #2
	bl sub_08027B50
	b _08021B5E
_08021B4E:
	mov r0, #0
	ldrsb r0, [r6, r0]
	add r1, r4, #0
	add r1, #16
	mov r2, #1
	mov r3, #1
	bl sub_08027B50
_08021B5E:
	ldr r0, _08021B8C
	ldr r1, [r4, #16]
	ldr r2, [r0, #0]
	add r0, r1, #0
	mul r0, r2
	cmp r0, #0
	bge _08021B6E
	add r0, #255
_08021B6E:
	asr r0, r0, #8
	str r0, [r4, #16]
	ldr r0, [r4, #24]
	mul r0, r2
	cmp r0, #0
	bge _08021B7C
	add r0, #255
_08021B7C:
	asr r0, r0, #8
	str r0, [r4, #24]
	mov r0, #2
	strb r0, [r4, #2]
_08021B84:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08021B8C:
	.4byte gUnk_03003080
