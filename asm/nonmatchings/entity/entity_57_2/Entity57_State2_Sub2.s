	thumb_func_start Entity57_State2_Sub2
Entity57_State2_Sub2:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #12
	add r7, r0, #0
	add r6, r1, #0
	ldrh r1, [r6, #2]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _08013108
	mov r0, #0
	str r0, [r7, #16]
	str r0, [r7, #24]
	bl sub_08054DF8
	strb r0, [r6, #13]
	mov r0, #60
	strh r0, [r6, #0]
	b _0801314E
_08013108:
	ldrh r0, [r6, #0]
	sub r0, #1
	strh r0, [r6, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801314E
	mov r0, #60
	strh r0, [r6, #0]
	ldr r3, [r6, #4]
	ldr r2, [r3, #4]
	ldr r0, [r7, #4]
	sub r2, r2, r0
	asr r2, r2, #8
	ldr r0, [r3, #12]
	ldr r1, [r7, #12]
	sub r0, r0, r1
	asr r0, r0, #8
	add r1, r2, #0
	mul r1, r2
	add r2, r0, #0
	mul r2, r0
	add r0, r2, #0
	add r1, r1, r0
	mov r0, #128
	lsl r0, r0, #7
	cmp r1, r0
	ble _08013148
	add r0, r7, #4
	add r1, r3, #4
	bl sub_08006C50
	b _0801314C
_08013148:
	bl sub_08054DF8
_0801314C:
	strb r0, [r6, #13]
_0801314E:
	ldrh r0, [r6, #8]
	sub r0, #1
	mov r1, #0
	mov r8, r1
	strh r0, [r6, #8]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08013170
	mov r0, #14
	ldrsb r0, [r6, r0]
	lsl r1, r0, #4
	sub r1, r1, r0
	lsl r1, r1, #2
	strh r1, [r6, #8]
	mov r0, #3
	strb r0, [r7, #3]
	b _080131E8
_08013170:
	ldr r5, _080131F4
	ldrb r0, [r6, #13]
	add r0, #64
	mov r1, #255
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r5
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #6
	ldr r4, _080131F8
	add r1, r4, #0
	bl __divsi3
	ldr r1, [r7, #16]
	add r1, r1, r0
	str r1, [r7, #16]
	ldr r1, [r7, #8]
	mov r0, #224
	lsl r0, r0, #3
	sub r0, r0, r1
	asr r0, r0, #3
	str r0, [r7, #20]
	ldrb r0, [r6, #13]
	lsl r0, r0, #1
	add r0, r0, r5
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #6
	add r1, r4, #0
	bl __divsi3
	ldr r1, [r7, #24]
	add r1, r1, r0
	str r1, [r7, #24]
	add r4, r7, #0
	add r4, #16
	add r0, r4, #0
	mov r1, #192
	mov r2, #0
	bl sub_08007840
	mov r2, r8
	str r2, [sp, #8]
	str r2, [sp, #4]
	str r2, [sp, #0]
	mov r0, sp
	add r1, r4, #0
	mov r2, sp
	bl sub_08053200
	add r1, r7, #0
	add r1, #47
	strb r0, [r1, #0]
_080131E8:
	add sp, #12
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_080131F4:
	.4byte gUnk_0806A82C
_080131F8:
	.4byte 0x1770
