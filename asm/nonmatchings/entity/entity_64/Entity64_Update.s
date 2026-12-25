	thumb_func_start Entity64_Update
Entity64_Update:
	push {r4, lr}
	sub sp, #4
	add r4, r0, #0
	ldr r0, [r4, #68]
	cmp r0, #2
	bne _080114CC
	add r0, r4, #0
	mov r1, #1
	mov r2, sp
	bl sub_08024218
	cmp r0, #0
	beq _080114CC
	mov r0, #0
	str r0, [r4, #24]
	str r0, [r4, #16]
	ldr r0, [r4, #68]
	sub r0, #1
	str r0, [r4, #68]
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #0
	bl sub_080347BC
_080114CC:
	ldr r0, [r4, #4]
	ldr r1, [r4, #16]
	add r0, r0, r1
	ldr r1, [r4, #12]
	ldr r2, [r4, #24]
	add r1, r1, r2
	bl sub_08006ED4
	cmp r0, #0
	bne _080114F2
	ldr r0, [r4, #4]
	ldr r1, [r4, #16]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #12]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [r4, #12]
	b _0801150E
_080114F2:
	ldr r0, [r4, #68]
	cmp r0, #2
	bne _0801150E
	mov r0, #1
	str r0, [r4, #68]
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #0
	bl sub_080347BC
_0801150E:
	ldr r0, [r4, #56]
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #0
	bgt _08011534
	ldr r0, [r4, #68]
	cmp r0, #2
	bne _08011534
	mov r0, #1
	str r0, [r4, #68]
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #0
	bl sub_080347BC
_08011534:
	ldr r0, [r4, #72]
	sub r0, #1
	str r0, [r4, #72]
	cmp r0, #0
	bgt _0801155A
	ldr r0, [r4, #68]
	cmp r0, #2
	bne _0801155A
	mov r0, #1
	str r0, [r4, #68]
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #0
	bl sub_080347BC
_0801155A:
	ldr r0, [r4, #68]
	cmp r0, #1
	bne _08011570
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _08011570
	ldr r0, [r4, #68]
	sub r0, #1
	str r0, [r4, #68]
_08011570:
	ldr r0, [r4, #68]
	cmp r0, #0
	bne _0801158A
	ldr r0, [r4, #56]
	bl sub_080526B4
	ldr r0, [r4, #52]
	bl sub_080344B0
	add r0, r4, #0
	bl sub_08052FE0
	b _080115AE
_0801158A:
	ldr r0, [r4, #76]
	add r0, #6
	mov r1, #255
	and r0, r1
	str r0, [r4, #76]
	ldr r2, _080115B8
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	cmp r0, #0
	bge _080115A8
	add r0, #7
_080115A8:
	asr r0, r0, #3
	add r0, #224
	str r0, [r4, #80]
_080115AE:
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080115B8:
	.4byte gUnk_0806A82C
