	thumb_func_start Entity6C_Update
Entity6C_Update:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r5, r0, #0
	ldr r1, [r5, #68]
	ldrb r0, [r1, #0]
	cmp r0, #3
	bne _0800C1EE
	ldrb r0, [r1, #1]
	sub r0, #51
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #1
	bhi _0800C1EE
	ldr r4, [r5, #48]
	mov r0, #128
	lsl r0, r0, #12
	and r4, r0
	cmp r4, #0
	beq _0800C1FC
_0800C1EE:
	ldr r0, [r5, #52]
	bl sub_080344B0
	add r0, r5, #0
	bl sub_08052FE0
	b _0800C302
_0800C1FC:
	ldr r0, [r5, #80]
	cmp r0, #0
	ble _0800C208
	sub r0, #1
	str r0, [r5, #80]
	b _0800C2A0
_0800C208:
	add r0, r5, #0
	mov r1, #64
	bl sub_08006590
	add r6, r0, #0
	cmp r6, #0
	beq _0800C2A0
	ldr r1, [r5, #4]
	ldr r0, [r6, #4]
	sub r2, r1, r0
	str r2, [sp, #0]
	str r4, [sp, #4]
	ldr r1, [r5, #12]
	ldr r0, [r6, #12]
	sub r1, r1, r0
	str r1, [sp, #8]
	cmp r1, #0
	bge _0800C278
	asr r0, r2, #8
	asr r1, r1, #8
	add r4, r0, #0
	mul r4, r0
	add r0, r1, #0
	mul r0, r1
	lsl r0, r0, #8
	mov r1, #125
	bl __divsi3
	add r4, r4, r0
	ldr r0, _0800C274
	cmp r4, r0
	bgt _0800C2A0
	mov r0, sp
	bl sub_080077A0
	ldr r0, [sp, #0]
	ldr r4, [r5, #72]
	mul r0, r4
	mov r1, #100
	bl __divsi3
	str r0, [sp, #0]
	ldr r0, [sp, #8]
	mul r0, r4
	mov r1, #100
	bl __divsi3
	str r0, [sp, #8]
	add r0, r6, #0
	mov r1, sp
	bl sub_0803F6B0
	b _0800C2A0
	.align 2, 0
_0800C274:
	.4byte 0xFFF
_0800C278:
	mov r0, sp
	bl sub_080077A0
	ldr r0, [sp, #0]
	ldr r4, [r5, #72]
	mul r0, r4
	mov r1, #100
	bl __divsi3
	str r0, [sp, #0]
	ldr r0, [sp, #8]
	mul r0, r4
	mov r1, #100
	bl __divsi3
	str r0, [sp, #8]
	add r0, r6, #0
	mov r1, sp
	bl sub_0803F6B0
_0800C2A0:
	ldr r1, [r5, #4]
	asr r1, r1, #8
	ldr r4, _0800C30C
	add r0, r4, #0
	add r0, #98
	mov r2, #0
	ldrsh r0, [r0, r2]
	sub r1, r1, r0
	mov r3, #64
	neg r3, r3
	cmp r1, r3
	blt _0800C302
	ldr r2, _0800C310
	add r0, r2, #0
	add r0, #228
	mov r6, #0
	ldrsh r0, [r0, r6]
	add r0, #64
	cmp r1, r0
	bgt _0800C302
	ldr r1, [r5, #12]
	asr r1, r1, #8
	ldr r0, [r5, #8]
	asr r0, r0, #8
	sub r1, r1, r0
	add r0, r4, #0
	add r0, #100
	mov r4, #0
	ldrsh r0, [r0, r4]
	sub r1, r1, r0
	cmp r1, r3
	blt _0800C302
	add r0, r2, #0
	add r0, #230
	mov r6, #0
	ldrsh r0, [r0, r6]
	add r0, #64
	cmp r1, r0
	bgt _0800C302
	ldr r0, [r5, #76]
	sub r0, #1
	str r0, [r5, #76]
	cmp r0, #0
	bgt _0800C302
	mov r0, #8
	str r0, [r5, #76]
	ldr r0, [r5, #52]
	bl sub_0800C170
_0800C302:
	add sp, #12
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0800C30C:
	.4byte gUnk_03005F60
_0800C310:
	.4byte gUnk_03003670
