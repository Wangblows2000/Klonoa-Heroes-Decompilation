	thumb_func_start sub_0801F520
sub_0801F520:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r6, r0, #0
	mov r8, r1
	mov r9, r2
	mov r0, #104
	mov r1, #60
	bl sub_08024888
	add r7, r0, #0
	cmp r7, #0
	bne _0801F540
	mov r0, #0
	b _0801F664
_0801F540:
	ldr r4, _0801F57C
	mov r5, #0
	str r5, [r7, #8]
	bl sub_08054DF8
	add r1, r0, #0
	cmp r1, #0
	bge _0801F552
	add r0, r1, #3
_0801F552:
	asr r0, r0, #2
	lsl r0, r0, #2
	sub r0, r1, r0
	cmp r0, #1
	beq _0801F580
	cmp r0, #1
	ble _0801F568
	cmp r0, #2
	beq _0801F596
	cmp r0, #3
	beq _0801F59A
_0801F568:
	bl sub_08054DF8
	mov r2, #16
	ldrsh r1, [r4, r2]
	bl __modsi3
	lsl r0, r0, #8
	str r0, [r7, #4]
	str r5, [r7, #12]
	b _0801F5B2
_0801F57C:
	.4byte gUnk_0300367C
_0801F580:
	bl sub_08054DF8
	mov r2, #16
	ldrsh r1, [r4, r2]
	bl __modsi3
	lsl r0, r0, #8
	str r0, [r7, #4]
	mov r1, #18
	ldrsh r0, [r4, r1]
	b _0801F5AE
_0801F596:
	str r5, [r7, #4]
	b _0801F5A2
_0801F59A:
	mov r1, #16
	ldrsh r0, [r4, r1]
	lsl r0, r0, #8
	str r0, [r7, #4]
_0801F5A2:
	bl sub_08054DF8
	mov r2, #18
	ldrsh r1, [r4, r2]
	bl __modsi3
_0801F5AE:
	lsl r0, r0, #8
	str r0, [r7, #12]
_0801F5B2:
	add r4, r7, #0
	add r4, #47
	mov r0, #0
	strb r0, [r4, #0]
	bl sub_08054DF8
	mov r1, #3
	bl __modsi3
	cmp r0, #1
	beq _0801F5DE
	cmp r0, #1
	ble _0801F5D0
	cmp r0, #2
	beq _0801F5EC
_0801F5D0:
	ldr r0, [r7, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #8
	bl sub_080347BC
	b _0801F5F8
_0801F5DE:
	ldr r0, [r7, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #9
	bl sub_080347BC
	b _0801F5F8
_0801F5EC:
	ldr r0, [r7, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #10
	bl sub_080347BC
_0801F5F8:
	mov r0, r8
	str r0, [r7, #68]
	mov r1, r9
	str r1, [r7, #72]
	str r6, [r7, #80]
	ldr r0, [r6, #4]
	ldr r1, [r7, #4]
	sub r0, r0, r1
	ldr r1, [r6, #12]
	ldr r2, [r7, #12]
	sub r1, r1, r2
	lsl r0, r0, #8
	asr r0, r0, #16
	lsl r1, r1, #8
	asr r1, r1, #16
	bl ArcTan2
	add r4, r0, #0
	lsl r4, r4, #16
	lsr r4, r4, #24
	add r4, #32
	mov r5, #255
	and r4, r5
	ldr r2, _0801F670
	mov r9, r2
	add r0, r4, #0
	add r0, #64
	and r0, r5
	lsl r0, r0, #1
	add r0, r9
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	ldr r6, [r7, #68]
	mul r0, r6
	ldr r1, [r7, #72]
	mov r8, r1
	bl __divsi3
	str r0, [r7, #16]
	mov r0, #0
	str r0, [r7, #20]
	and r4, r5
	lsl r4, r4, #1
	add r4, r9
	ldrh r0, [r4, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mul r0, r6
	mov r1, r8
	bl __divsi3
	str r0, [r7, #24]
	add r0, r7, #0
_0801F664:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_0801F670:
	.4byte gUnk_0806A82C
