	thumb_func_start sub_080041B8
sub_080041B8:
	push {r4, r5, r6, r7, lr}
	sub sp, #28
	add r7, r0, #0
	ldrb r0, [r7, #2]
	cmp r0, #0
	bne _080041C6
	b _0800435A
_080041C6:
	ldr r5, [r7, #68]
	ldr r6, [r7, #72]
	cmp r6, #0
	bne _080041D8
	ldr r0, [r7, #76]
	cmp r0, #0
	bge _080041D8
	strb r6, [r7, #2]
	b _0800435A
_080041D8:
	ldr r0, [r5, #4]
	ldr r1, [r7, #4]
	sub r0, r0, r1
	str r0, [sp, #0]
	ldr r1, [r5, #8]
	ldr r0, [r7, #8]
	sub r2, r1, r0
	str r2, [sp, #4]
	ldr r0, [r5, #12]
	ldr r1, [r7, #12]
	sub r0, r0, r1
	str r0, [sp, #8]
	mov r1, #128
	lsl r1, r1, #1
	cmp r2, r1
	ble _08004204
	ldr r0, [r5, #8]
	ldr r1, _08004200
	b _0800420C
	.align 2, 0
_08004200:
	.4byte 0xFFFFFF00
_08004204:
	ldr r0, _08004250
	cmp r2, r0
	bge _08004210
	ldr r0, [r5, #8]
_0800420C:
	add r0, r0, r1
	str r0, [r7, #8]
_08004210:
	mov r4, #224
	lsl r4, r4, #3
	mov r0, sp
	add r1, r4, #0
	bl sub_080077F4
	cmp r0, r4
	ble _08004236
	ldr r0, [r5, #4]
	ldr r1, [sp, #0]
	sub r0, r0, r1
	str r0, [r7, #4]
	ldr r0, [r5, #12]
	ldr r1, [sp, #8]
	sub r0, r0, r1
	str r0, [r7, #12]
	mov r0, #1
	neg r0, r0
	str r0, [r7, #80]
_08004236:
	cmp r6, #0
	beq _0800423C
	b _0800435A
_0800423C:
	ldr r0, _08004254
	ldr r3, [r0, #32]
	ldrb r1, [r0, #7]
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _0800425C
	ldr r0, [r3, #4]
	ldr r1, _08004258
	b _08004262
_08004250:
	.4byte 0xFFFFFF00
_08004254:
	.4byte gUnk_020316C0
_08004258:
	.4byte 0xFFFFF200
_0800425C:
	ldr r0, [r3, #4]
	mov r1, #224
	lsl r1, r1, #4
_08004262:
	add r0, r0, r1
	str r0, [sp, #12]
	add r2, sp, #12
	ldr r0, [r3, #8]
	mov r1, #144
	lsl r1, r1, #5
	add r0, r0, r1
	str r0, [r2, #4]
	ldr r0, [r3, #12]
	str r0, [r2, #8]
	ldr r0, [sp, #12]
	ldr r1, [r7, #4]
	sub r0, r0, r1
	str r0, [sp, #0]
	ldr r1, [r2, #4]
	ldr r0, [r7, #8]
	sub r3, r1, r0
	str r3, [sp, #4]
	ldr r0, [r2, #8]
	ldr r1, [r7, #12]
	sub r0, r0, r1
	str r0, [sp, #8]
	mov r1, #128
	lsl r1, r1, #1
	add r5, r2, #0
	cmp r3, r1
	ble _080042A4
	ldr r0, [r5, #4]
	ldr r1, _080042A0
	b _080042AC
	.align 2, 0
_080042A0:
	.4byte 0xFFFFFF00
_080042A4:
	ldr r0, _080042DC
	cmp r3, r0
	bge _080042B0
	ldr r0, [r5, #4]
_080042AC:
	add r0, r0, r1
	str r0, [r7, #8]
_080042B0:
	mov r4, #224
	lsl r4, r4, #2
	mov r0, sp
	add r1, r4, #0
	bl sub_080077F4
	cmp r0, r4
	ble _080042D0
	ldr r0, [sp, #12]
	ldr r1, [sp, #0]
	sub r0, r0, r1
	str r0, [r7, #4]
	ldr r0, [r5, #8]
	ldr r1, [sp, #8]
	sub r0, r0, r1
	str r0, [r7, #12]
_080042D0:
	ldr r5, [r7, #68]
	mov r3, #128
	lsl r3, r3, #1
	mov r4, #224
	lsl r4, r4, #3
	b _080042E2
_080042DC:
	.4byte 0xFFFFFF00
_080042E0:
	ldr r5, [r5, #68]
_080042E2:
	ldr r6, [r5, #72]
	ldr r0, [r6, #4]
	ldr r1, [r5, #4]
	sub r0, r0, r1
	str r0, [sp, #0]
	ldr r1, [r6, #8]
	ldr r0, [r5, #8]
	sub r2, r1, r0
	str r2, [sp, #4]
	ldr r0, [r6, #12]
	ldr r1, [r5, #12]
	sub r0, r0, r1
	str r0, [sp, #8]
	cmp r2, r3
	ble _0800430C
	ldr r0, [r6, #8]
	ldr r1, _08004308
	add r0, r0, r1
	b _08004316
_08004308:
	.4byte 0xFFFFFF00
_0800430C:
	ldr r0, _08004364
	cmp r2, r0
	bge _08004318
	ldr r0, [r6, #8]
	add r0, r0, r3
_08004316:
	str r0, [r5, #8]
_08004318:
	mov r0, sp
	add r1, r4, #0
	str r3, [sp, #24]
	bl sub_080077F4
	ldr r3, [sp, #24]
	cmp r0, r4
	ble _08004338
	ldr r0, [r6, #4]
	ldr r1, [sp, #0]
	sub r0, r0, r1
	str r0, [r5, #4]
	ldr r0, [r6, #12]
	ldr r1, [sp, #8]
	sub r0, r0, r1
	str r0, [r5, #12]
_08004338:
	ldr r1, _08004368
	ldr r0, [r1, #64]
	cmp r5, r0
	beq _08004346
	ldr r0, [r1, #68]
	cmp r5, r0
	bne _080042E0
_08004346:
	ldr r0, [r1, #72]
	mov r1, #1
	and r0, r1
	cmp r0, #0
	beq _0800435A
	ldr r5, [r7, #68]
	mov r0, #0
	str r0, [r5, #72]
	sub r0, #1
	str r0, [r7, #76]
_0800435A:
	add sp, #28
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08004364:
	.4byte 0xFFFFFF00
_08004368:
	.4byte gUnk_020316C0
