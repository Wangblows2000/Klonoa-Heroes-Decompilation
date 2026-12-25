	thumb_func_start Entity3F_State4
Entity3F_State4:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldr r1, _08010CD8
	ldrb r0, [r5, #3]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r5, #0
	add r1, r4, #0
	bl _call_via_r2
	ldrb r0, [r5, #0]
	cmp r0, #0
	beq _08010D3C
	ldr r7, [r5, #56]
	ldrh r6, [r4, #2]
	mov r0, #128
	lsl r0, r0, #6
	and r0, r6
	cmp r0, #0
	beq _08010CEE
	mov r7, #128
	lsl r7, r7, #8
	add r0, r7, #0
	and r0, r6
	cmp r0, #0
	bne _08010D1A
	add r0, r4, #0
	bl sub_0800F37C
	cmp r0, #0
	bne _08010CDC
	mov r0, #12
	strb r0, [r5, #3]
	ldrh r1, [r4, #2]
	add r0, r7, #0
	orr r0, r1
	b _08010D18
	.align 2, 0
_08010CD8:
	.4byte gUnk_082506BC
_08010CDC:
	ldrb r0, [r0, #5]
	cmp r0, #1
	bne _08010D1A
	mov r0, #12
	strb r0, [r5, #3]
	ldrh r1, [r4, #2]
	add r0, r7, #0
	orr r0, r1
	b _08010D18
_08010CEE:
	mov r1, #2
	ldrsh r0, [r7, r1]
	mov r1, #3
	bl __divsi3
	mov r2, #0
	ldrsh r1, [r7, r2]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r1, r0
	bgt _08010D1A
	mov r1, #128
	lsl r1, r1, #8
	add r0, r1, #0
	and r0, r6
	cmp r0, #0
	bne _08010D1A
	mov r0, #10
	strb r0, [r5, #3]
	add r0, r1, #0
	orr r0, r6
_08010D18:
	strh r0, [r4, #2]
_08010D1A:
	add r0, r5, #4
	add r1, r5, #0
	add r1, #16
	bl sub_08007624
	cmp r0, #0
	bne _08010D34
	ldrh r1, [r4, #2]
	ldr r0, _08010D30
	and r0, r1
	b _08010D3A
_08010D30:
	.4byte 0xFFFE
_08010D34:
	ldrh r1, [r4, #2]
	mov r0, #1
	orr r0, r1
_08010D3A:
	strh r0, [r4, #2]
_08010D3C:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
