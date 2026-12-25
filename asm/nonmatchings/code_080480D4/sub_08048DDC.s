	thumb_func_start sub_08048DDC
sub_08048DDC:
	push {r4, r5, r6, r7, lr}
	sub sp, #4
	add r5, r0, #0
	ldr r7, [r5, #80]
	ldr r0, [r5, #68]
	mov r1, #15
	and r0, r1
	cmp r0, #0
	bne _08048E02
	add r0, r5, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #128
	lsl r2, r2, #16
	add r0, r5, #0
	mov r3, #0
	bl sub_0804E0D0
_08048E02:
	ldr r0, _08048E48
	str r0, [sp, #0]
	add r4, r5, #4
	add r0, r5, #0
	add r1, r4, #0
	mov r2, sp
	mov r3, #3
	bl sub_08050C54
	add r6, r0, #0
	str r6, [r5, #76]
	mov r12, r4
	cmp r6, #0
	beq _08048E4C
	ldr r1, [r6, #4]
	ldr r0, [r5, #4]
	sub r0, r1, r0
	cmp r0, #0
	bge _08048E2A
	add r0, #31
_08048E2A:
	asr r0, r0, #5
	str r0, [r5, #16]
	mov r0, #0
	str r0, [r5, #20]
	ldr r1, [r6, #12]
	ldr r0, [r5, #12]
	sub r0, r1, r0
	cmp r0, #0
	bge _08048E3E
	add r0, #31
_08048E3E:
	asr r0, r0, #5
	str r0, [r5, #24]
	ldr r4, [r5, #72]
	b _08048E8A
	.align 2, 0
_08048E48:
	.4byte 0x400080
_08048E4C:
	ldr r2, _08048EA0
	ldr r4, [r5, #72]
	mov r1, #255
	and r1, r4
	add r0, r1, #0
	add r0, #64
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r3, [r0, #0]
	lsl r3, r3, #16
	asr r3, r3, #19
	str r3, [r5, #16]
	str r6, [r5, #20]
	lsl r1, r1, #1
	add r1, r1, r2
	ldrh r2, [r1, #0]
	lsl r2, r2, #16
	asr r2, r2, #19
	str r2, [r5, #24]
	ldr r0, [r7, #16]
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	add r3, r3, r0
	str r3, [r5, #16]
	ldr r0, [r7, #24]
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	add r2, r2, r0
	str r2, [r5, #24]
_08048E8A:
	ldr r0, [r5, #68]
	add r0, #1
	str r0, [r5, #68]
	add r1, r4, #2
	str r1, [r5, #72]
	cmp r0, #64
	ble _08048EA4
	ldrb r0, [r5, #3]
	add r0, #1
	b _08048EB8
	.align 2, 0
_08048EA0:
	.4byte gUnk_0806A82C
_08048EA4:
	mov r0, r12
	mov r1, #8
	bl sub_08051230
	cmp r0, #0
	beq _08048EBA
	add r0, r5, #0
	bl sub_0803ECE8
	mov r0, #6
_08048EB8:
	strb r0, [r5, #3]
_08048EBA:
	add sp, #4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
