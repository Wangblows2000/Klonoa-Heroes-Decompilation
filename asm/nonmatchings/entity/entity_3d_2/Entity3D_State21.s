	thumb_func_start Entity3D_State21
Entity3D_State21:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #24
	mov r8, r0
	add r7, r1, #0
	mov r0, #4
	ldrsb r0, [r7, r0]
	cmp r0, #2
	bne _080016AE
	mov r0, #6
	ldrsh r1, [r7, r0]
	mov r0, #128
	sub r6, r0, r1
	b _080016B2
_080016AE:
	mov r1, #6
	ldrsh r6, [r7, r1]
_080016B2:
	mov r4, #255
	and r6, r4
	ldr r5, _08001794
	add r0, r6, #0
	add r0, #64
	and r0, r4
	lsl r0, r0, #1
	add r0, r0, r5
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mov r9, r0
	mov r2, #0
	ldrsh r0, [r7, r2]
	mov r1, r9
	mul r1, r0
	add r0, r1, #0
	mov r1, #100
	bl __divsi3
	mov r2, r8
	str r0, [r2, #16]
	mov r0, #0
	mov r10, r0
	str r0, [r2, #20]
	and r6, r4
	lsl r0, r6, #1
	add r0, r0, r5
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r5, r0, #20
	mov r1, #0
	ldrsh r0, [r7, r1]
	mul r0, r5
	mov r1, #100
	bl __divsi3
	mov r2, r8
	str r0, [r2, #24]
	mov r0, r10
	str r0, [sp, #8]
	str r0, [sp, #4]
	str r0, [sp, #0]
	mov r1, r8
	add r1, #16
	add r4, sp, #12
	mov r0, sp
	add r2, r4, #0
	bl sub_08053200
	mov r1, r8
	add r1, #47
	strb r0, [r1, #0]
	ldrh r0, [r7, #8]
	sub r0, #1
	strh r0, [r7, #8]
	lsl r0, r0, #16
	add r6, r1, #0
	cmp r0, #0
	bgt _080017AA
	mov r0, #4
	strh r0, [r7, #8]
	mov r1, r9
	lsl r0, r1, #2
	add r0, r9
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	str r0, [sp, #12]
	mov r2, r10
	str r2, [r4, #4]
	lsl r0, r5, #2
	add r0, r0, r5
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	str r0, [r4, #8]
	ldr r0, [sp, #12]
	lsl r1, r0, #2
	add r1, r1, r0
	lsl r1, r1, #1
	mov r2, r8
	ldr r0, [r2, #4]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r2, #8]
	mov r1, #128
	lsl r1, r1, #4
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r4, #8]
	lsl r1, r0, #2
	add r1, r1, r0
	lsl r1, r1, #1
	ldr r0, [r2, #12]
	add r0, r0, r1
	str r0, [sp, #8]
	ldrb r2, [r2, #1]
	mov r0, sp
	add r1, r4, #0
	bl sub_08001B04
	ldrh r1, [r7, #2]
	mov r4, #128
	lsl r4, r4, #1
	add r0, r4, #0
	and r0, r1
	cmp r0, #0
	beq _0800179C
	ldr r0, _08001798
	and r0, r1
	b _080017A8
	.align 2, 0
_08001794:
	.4byte gUnk_0806A82C
_08001798:
	.4byte 0xFEFF
_0800179C:
	mov r0, #172
	bl m4aSongNumStart
	ldrh r1, [r7, #2]
	add r0, r4, #0
	orr r0, r1
_080017A8:
	strh r0, [r7, #2]
_080017AA:
	mov r2, #0
	ldrsh r0, [r7, r2]
	cmp r0, #99
	bgt _080017E2
	add r1, r0, #0
	cmp r1, #0
	bge _080017BA
	add r0, r1, #7
_080017BA:
	asr r0, r0, #3
	lsl r0, r0, #3
	sub r0, r1, r0
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #1
	bne _080017D0
	mov r0, r8
	add r1, r7, #0
	bl sub_08000CFC
_080017D0:
	add r0, r7, #0
	bl sub_08000CE0
	ldrh r0, [r7, #0]
	add r0, #4
	strh r0, [r7, #0]
	ldrh r0, [r7, #6]
	add r0, #4
	b _080017EA
_080017E2:
	mov r0, #100
	strh r0, [r7, #0]
	ldrh r0, [r7, #6]
	add r0, #5
_080017EA:
	strh r0, [r7, #6]
	mov r2, #6
	ldrsh r1, [r7, r2]
	ldr r0, _08001804
	cmp r1, r0
	ble _08001824
	mov r0, #4
	ldrsb r0, [r7, r0]
	cmp r0, #2
	bne _08001808
	ldrb r0, [r6, #0]
	sub r0, #3
	b _0800180C
_08001804:
	.4byte 0x3FF
_08001808:
	ldrb r0, [r6, #0]
	add r0, #3
_0800180C:
	mov r1, #7
	and r0, r1
	strb r0, [r7, #4]
	mov r0, #80
	strh r0, [r7, #0]
	mov r0, #180
	strh r0, [r7, #8]
	mov r0, #9
	mov r1, r8
	strb r0, [r1, #2]
	mov r0, #2
	strb r0, [r1, #3]
_08001824:
	add sp, #24
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
