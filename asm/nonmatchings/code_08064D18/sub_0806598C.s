	thumb_func_start sub_0806598C
sub_0806598C:
	push {r4, r5, r6, r7, lr}
	mov r4, r8
	mov r5, r9
	mov r6, r10
	mov r7, r11
	push {r4, r5, r6, r7}
	sub sp, #24
	str r1, [sp, #0]
	add r5, r2, #0
	ldr r1, _08065B84
	ldr r1, [r1, #0]
	str r1, [sp, #4]
	ldr r1, _08065B88
	add r0, r0, r1
	ldrb r0, [r0, #0]
	strb r0, [r5, #4]
	ldr r3, [r5, #64]
	ldrb r0, [r3, #0]
	cmp r0, #128
	bcs _080659D2
	strb r0, [r5, #5]
	add r3, #1
	ldrb r0, [r3, #0]
	cmp r0, #128
	bcs _080659D0
	strb r0, [r5, #6]
	add r3, #1
	ldrb r0, [r3, #0]
	cmp r0, #128
	bcs _080659D0
	ldrb r1, [r5, #4]
	add r1, r1, r0
	strb r1, [r5, #4]
	add r3, #1
_080659D0:
	str r3, [r5, #64]
_080659D2:
	mov r0, #0
	str r0, [sp, #20]
	add r4, r5, #0
	add r4, #36
	ldrb r2, [r4, #0]
	mov r0, #192
	tst r0, r2
	beq _08065A24
	ldrb r3, [r5, #5]
	mov r0, #64
	tst r0, r2
	beq _080659F2
	ldr r1, [r5, #44]
	add r1, r1, r3
	ldrb r0, [r1, #0]
	b _080659F4
_080659F2:
	add r0, r3, #0
_080659F4:
	lsl r1, r0, #1
	add r1, r1, r0
	lsl r1, r1, #2
	ldr r0, [r5, #40]
	add r1, r1, r0
	mov r9, r1
	mov r6, r9
	ldrb r1, [r6, #0]
	mov r0, #192
	tst r0, r1
	beq _08065A0C
	b _08065B72
_08065A0C:
	mov r0, #128
	tst r0, r2
	beq _08065A28
	ldrb r1, [r6, #3]
	mov r0, #128
	tst r0, r1
	beq _08065A20
	sub r1, #192
	lsl r1, r1, #1
	str r1, [sp, #20]
_08065A20:
	ldrb r3, [r6, #1]
	b _08065A28
_08065A24:
	mov r9, r4
	ldrb r3, [r5, #5]
_08065A28:
	str r3, [sp, #8]
	ldr r6, [sp, #0]
	ldrb r1, [r6, #9]
	ldrb r0, [r5, #29]
	add r0, r0, r1
	cmp r0, #255
	bls _08065A38
	mov r0, #255
_08065A38:
	str r0, [sp, #16]
	mov r6, r9
	ldrb r0, [r6, #0]
	mov r6, #7
	and r6, r0
	str r6, [sp, #12]
	beq _08065A78
	ldr r0, [sp, #4]
	ldr r4, [r0, #28]
	cmp r4, #0
	bne _08065A50
	b _08065B72
_08065A50:
	sub r6, #1
	lsl r0, r6, #6
	add r4, r4, r0
	ldrb r1, [r4, #0]
	mov r0, #199
	tst r0, r1
	beq _08065ACC
	mov r0, #64
	tst r0, r1
	bne _08065ACC
	ldrb r1, [r4, #19]
	ldr r0, [sp, #16]
	cmp r1, r0
	bcc _08065ACC
	beq _08065A70
	b _08065B72
_08065A70:
	ldr r0, [r4, #44]
	cmp r0, r5
	bcs _08065ACC
	b _08065B72
_08065A78:
	ldr r6, [sp, #16]
	add r7, r5, #0
	mov r2, #0
	mov r8, r2
	ldr r4, [sp, #4]
	ldrb r3, [r4, #6]
	add r4, #80
_08065A86:
	ldrb r1, [r4, #0]
	mov r0, #199
	tst r0, r1
	beq _08065ACC
	mov r0, #64
	tst r0, r1
	beq _08065AA0
	cmp r2, #0
	bne _08065AA4
	add r2, #1
	ldrb r6, [r4, #19]
	ldr r7, [r4, #44]
	b _08065ABE
_08065AA0:
	cmp r2, #0
	bne _08065AC0
_08065AA4:
	ldrb r0, [r4, #19]
	cmp r0, r6
	bcs _08065AB0
	add r6, r0, #0
	ldr r7, [r4, #44]
	b _08065ABE
_08065AB0:
	bhi _08065AC0
	ldr r0, [r4, #44]
	cmp r0, r7
	bls _08065ABC
	add r7, r0, #0
	b _08065ABE
_08065ABC:
	bcc _08065AC0
_08065ABE:
	mov r8, r4
_08065AC0:
	add r4, #64
	sub r3, #1
	bgt _08065A86
	mov r4, r8
	cmp r4, #0
	beq _08065B72
_08065ACC:
	add r0, r4, #0
	bl sub_08066098
	mov r1, #0
	str r1, [r4, #48]
	ldr r3, [r5, #32]
	str r3, [r4, #52]
	cmp r3, #0
	beq _08065AE0
	str r4, [r3, #48]
_08065AE0:
	str r4, [r5, #32]
	str r5, [r4, #44]
	ldrb r0, [r5, #27]
	strb r0, [r5, #28]
	cmp r0, r1
	beq _08065AF2
	add r1, r5, #0
	bl sub_08065BCC
_08065AF2:
	ldr r0, [sp, #0]
	add r1, r5, #0
	bl sub_08066664
	ldr r0, [r5, #4]
	str r0, [r4, #16]
	ldr r0, [sp, #16]
	strb r0, [r4, #19]
	ldr r0, [sp, #8]
	strb r0, [r4, #8]
	ldr r0, [sp, #20]
	strb r0, [r4, #20]
	mov r6, r9
	ldrb r0, [r6, #0]
	strb r0, [r4, #1]
	ldr r7, [r6, #4]
	str r7, [r4, #36]
	ldr r0, [r6, #8]
	str r0, [r4, #4]
	ldrh r0, [r5, #30]
	strh r0, [r4, #12]
	bl sub_0806595C
	ldrb r1, [r4, #8]
	mov r0, #8
	ldrsb r0, [r5, r0]
	add r3, r1, r0
	bpl _08065B2C
	mov r3, #0
_08065B2C:
	ldr r6, [sp, #12]
	cmp r6, #0
	beq _08065B5A
	mov r6, r9
	ldrb r0, [r6, #2]
	strb r0, [r4, #30]
	ldrb r1, [r6, #3]
	mov r0, #128
	tst r0, r1
	bne _08065B46
	mov r0, #112
	tst r0, r1
	bne _08065B48
_08065B46:
	mov r1, #8
_08065B48:
	strb r1, [r4, #31]
	ldrb r2, [r5, #9]
	add r1, r3, #0
	ldr r0, [sp, #12]
	ldr r3, [sp, #4]
	ldr r3, [r3, #48]
	bl _08065908
	b _08065B64
_08065B5A:
	ldrb r2, [r5, #9]
	add r1, r3, #0
	add r0, r7, #0
	bl sub_08065C1C
_08065B64:
	str r0, [r4, #32]
	mov r0, #128
	strb r0, [r4, #0]
	ldrb r1, [r5, #0]
	mov r0, #240
	and r0, r1
	strb r0, [r5, #0]
_08065B72:
	add sp, #24
	pop {r0, r1, r2, r3, r4, r5, r6, r7}
	mov r8, r0
	mov r9, r1
	mov r10, r2
	mov r11, r3
	pop {r0}
	bx r0
	.align 2, 0
_08065B84:
	.4byte gUnk_03007FF0
_08065B88:
	.4byte gUnk_0806ADFC
