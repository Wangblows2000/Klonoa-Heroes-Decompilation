	thumb_func_start Entity51_Update
Entity51_Update:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	ldr r5, [r4, #80]
	mov r6, #0
	mov r2, #0
	ldrb r0, [r5, #0]
	cmp r0, #3
	bne _0800577E
	ldrb r1, [r5, #1]
	add r0, r1, #0
	sub r0, #33
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #1
	bls _08005782
	cmp r1, #71
	beq _08005782
_0800577E:
	mov r2, #1
	b _08005784
_08005782:
	mov r6, #1
_08005784:
	mov r3, #0
	cmp r6, #0
	beq _08005790
	add r0, r5, #0
	add r0, #68
	ldrb r3, [r0, #10]
_08005790:
	mov r0, #1
	and r0, r3
	cmp r0, #0
	bne _0800579A
	mov r2, #1
_0800579A:
	cmp r2, #0
	beq _080057AC
	ldrb r0, [r4, #2]
	cmp r0, #3
	bhi _080057AC
	mov r0, #60
	str r0, [r4, #68]
	mov r0, #4
	strb r0, [r4, #2]
_080057AC:
	ldr r1, _08005844
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r3, #0
	bl _call_via_r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _0800583C
	ldrb r0, [r4, #2]
	sub r0, #2
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #1
	bhi _080057E6
	add r0, r4, #0
	mov r1, #1
	mov r2, #0
	bl sub_08024218
	cmp r0, #0
	beq _080057E6
	mov r0, #60
	str r0, [r4, #68]
	mov r0, #4
	strb r0, [r4, #2]
_080057E6:
	ldrb r0, [r4, #2]
	cmp r0, #3
	bne _08005800
	ldr r0, [r4, #4]
	ldr r1, [r4, #12]
	bl sub_08006ED4
	cmp r0, #1
	ble _08005800
	mov r0, #60
	str r0, [r4, #68]
	mov r0, #4
	strb r0, [r4, #2]
_08005800:
	cmp r6, #0
	beq _0800581C
	ldrb r0, [r4, #2]
	cmp r0, #2
	bhi _0800581C
	ldr r0, [r5, #4]
	str r0, [r4, #16]
	ldr r0, [r5, #8]
	mov r1, #128
	lsl r1, r1, #4
	add r0, r0, r1
	str r0, [r4, #20]
	ldr r0, [r5, #12]
	str r0, [r4, #24]
_0800581C:
	add r0, r4, #4
	add r1, r4, #0
	add r1, #16
	ldr r2, [r4, #72]
	ldr r3, [r4, #76]
	bl sub_08005550
	ldr r0, [r4, #56]
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #0
	bgt _0800583C
	add r0, r4, #0
	mov r1, #0
	bl Entity51_State5
_0800583C:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08005844:
	.4byte gUnk_082501B4
