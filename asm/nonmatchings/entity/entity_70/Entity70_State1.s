	thumb_func_start Entity70_State1
Entity70_State1:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #12
	add r4, r0, #0
	add r5, r1, #0
	ldr r1, _0800A958
	bl sub_08006604
	add r1, r0, #0
	cmp r1, #0
	beq _0800A940
	ldr r0, [r1, #4]
	str r0, [r4, #28]
	ldr r0, [r1, #8]
	str r0, [r4, #32]
	ldr r0, [r1, #12]
	str r0, [r4, #36]
_0800A940:
	ldr r1, [r5, #4]
	mov r0, #192
	lsl r0, r0, #6
	sub r0, r0, r1
	cmp r0, #0
	bge _0800A94E
	add r0, #7
_0800A94E:
	asr r0, r0, #3
	cmp r0, #32
	ble _0800A95C
	mov r0, #32
	b _0800A964
_0800A958:
	.4byte 0xB504
_0800A95C:
	cmp r0, #31
	bgt _0800A964
	mov r0, #32
	neg r0, r0
_0800A964:
	add r3, r1, r0
	str r3, [r5, #4]
	ldr r0, _0800AA2C
	add r1, r0, #0
	ldrh r2, [r5, #8]
	add r1, r1, r2
	strh r1, [r5, #8]
	ldr r7, _0800AA30
	lsl r1, r1, #16
	lsr r1, r1, #24
	add r0, r1, #0
	add r0, #64
	mov r2, #255
	mov r8, r2
	and r0, r2
	lsl r0, r0, #1
	add r0, r0, r7
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	asr r3, r3, #8
	mul r0, r3
	ldr r2, [r4, #28]
	add r2, r2, r0
	str r2, [sp, #0]
	lsl r1, r1, #1
	add r1, r1, r7
	ldrh r0, [r1, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mul r0, r3
	ldr r1, [r4, #36]
	add r1, r1, r0
	str r1, [sp, #8]
	ldr r0, [r4, #4]
	sub r2, r2, r0
	str r2, [r4, #16]
	ldr r0, [r4, #12]
	sub r1, r1, r0
	str r1, [r4, #24]
	add r0, r4, #0
	add r0, #16
	mov r1, #128
	lsl r1, r1, #3
	bl sub_080077F4
	add r0, r4, #0
	bl sub_080066B8
	add r1, r4, #0
	add r1, #47
	strb r0, [r1, #0]
	ldr r0, [r5, #12]
	add r0, #75
	ldrb r0, [r0, #0]
	cmp r0, #2
	bne _0800AA1E
	strb r0, [r4, #2]
	add r0, r4, #0
	bl sub_08006718
	add r6, r0, #0
	bl sub_08054DF8
	add r1, r0, #0
	cmp r0, #0
	bge _0800A9EC
	add r1, #127
_0800A9EC:
	asr r1, r1, #7
	lsl r1, r1, #7
	sub r1, r0, r1
	add r1, r6, r1
	add r1, #64
	strh r1, [r5, #8]
	ldrh r0, [r5, #8]
	add r0, #64
	mov r2, r8
	and r0, r2
	lsl r0, r0, #1
	add r0, r0, r7
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #1
	str r0, [r4, #16]
	and r1, r2
	lsl r1, r1, #1
	add r1, r1, r7
	ldrh r0, [r1, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #1
	str r0, [r4, #24]
_0800AA1E:
	add sp, #12
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0800AA2C:
	.4byte 0xFFFFFE00
_0800AA30:
	.4byte gUnk_0806A82C
