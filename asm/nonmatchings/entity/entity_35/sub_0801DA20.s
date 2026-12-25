	thumb_func_start sub_0801DA20
sub_0801DA20:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	mov r8, r0
	bl sub_08024E9C
	mov r10, r0
	mov r1, r10
	mul r1, r0
	mov r10, r1
	mov r2, #0
	mov r9, r2
_0801DA3E:
	ldr r0, _0801DAD8
	mov r3, r9
	lsl r1, r3, #2
	mov r2, #154
	lsl r2, r2, #1
	add r0, r0, r2
	add r1, r1, r0
	ldr r6, [r1, #0]
	mov r0, r9
	mov r1, #0
	bl sub_080245E8
	add r7, r0, #0
	cmp r7, #0
	bne _0801DB26
	ldr r0, [r6, #4]
	cmp r0, #0
	ble _0801DB26
	ldr r0, [r6, #12]
	cmp r0, #0
	ble _0801DB26
	ldr r0, [r6, #56]
	mov r3, #0
	ldrsh r0, [r0, r3]
	cmp r0, #0
	ble _0801DB26
	mov r5, r8
	add r5, #47
	mov r4, #0
	ldrsb r4, [r5, r4]
	add r1, r6, #4
	mov r0, r8
	add r0, #4
	mov r2, sp
	bl sub_080532FC
	cmp r4, r0
	bne _0801DB26
	ldrb r2, [r5, #0]
	lsl r2, r2, #24
	asr r2, r2, #25
	lsl r2, r2, #3
	ldr r1, _0801DADC
	add r0, r2, r1
	mov r3, r8
	ldr r1, [r3, #4]
	ldr r0, [r0, #0]
	add r1, r1, r0
	ldr r0, [r6, #4]
	sub r1, r1, r0
	asr r3, r1, #8
	ldr r0, _0801DAE0
	add r2, r2, r0
	mov r0, r8
	ldr r1, [r0, #12]
	ldr r0, [r2, #0]
	add r1, r1, r0
	ldr r0, [r6, #12]
	sub r1, r1, r0
	asr r2, r1, #8
	add r1, r3, #0
	mul r1, r3
	add r0, r2, #0
	mul r0, r2
	add r1, r1, r0
	cmp r1, #100
	bge _0801DAE4
	str r7, [sp, #0]
	str r7, [sp, #4]
	str r7, [sp, #8]
	add r0, r6, #0
	mov r1, sp
	bl sub_0803F5B0
	add r0, r6, #0
	b _0801DB32
	.align 2, 0
_0801DAD8:
	.4byte gUnk_03003670
_0801DADC:
	.4byte gUnk_080683E0
_0801DAE0:
	.4byte gUnk_080683E4
_0801DAE4:
	cmp r1, r10
	bge _0801DB26
	lsl r0, r3, #16
	asr r0, r0, #16
	lsl r1, r2, #16
	asr r1, r1, #16
	bl ArcTan2
	lsl r0, r0, #16
	lsr r0, r0, #24
	add r1, r0, #0
	add r1, #64
	mov r2, #255
	and r1, r2
	lsl r1, r1, #1
	ldr r3, _0801DB44
	add r1, r1, r3
	ldrh r1, [r1, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	str r1, [sp, #0]
	str r7, [sp, #4]
	and r0, r2
	lsl r0, r0, #1
	add r0, r0, r3
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	str r0, [sp, #8]
	add r0, r6, #0
	mov r1, sp
	bl sub_0803F5B0
_0801DB26:
	mov r0, #1
	add r9, r0
	mov r1, r9
	cmp r1, #2
	ble _0801DA3E
	mov r0, #0
_0801DB32:
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0801DB44:
	.4byte gUnk_0806A82C
