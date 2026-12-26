	thumb_func_start EffectSpread_Update
EffectSpread_Update:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #8
	add r6, r0, #0
	ldr r0, [r6, #68]
	cmp r0, #26
	ble _08037D3A
	ldrb r0, [r6, #2]
	add r0, #1
	strb r0, [r6, #2]
_08037D3A:
	ldr r2, [r6, #68]
	add r2, #1
	str r2, [r6, #68]
	ldr r0, [r6, #76]
	asr r1, r0, #8
	mov r10, r1
	ldr r1, [r6, #72]
	add r0, r0, r1
	str r0, [r6, #76]
	sub r1, #32
	str r1, [r6, #72]
	ldr r0, [r6, #4]
	asr r0, r0, #8
	add r4, r0, #0
	sub r4, #8
	ldr r0, [r6, #12]
	asr r0, r0, #8
	add r5, r0, #0
	sub r5, #8
	ldr r3, _08037E48
	mov r7, #0
	ldrsh r0, [r3, r7]
	sub r7, r4, r0
	ldr r1, _08037E4C
	mov r3, #0
	ldrsh r0, [r1, r3]
	sub r3, r5, r0
	mov r0, #28
	and r2, r0
	mov r0, #160
	lsl r0, r0, #2
	add r2, r2, r0
	mov r9, r2
	mov r0, #128
	lsl r0, r0, #23
	str r0, [sp, #0]
	mov r1, #1
	str r1, [sp, #4]
	mov r0, r9
	mov r1, #0
	add r2, r7, #0
	bl Oam_AddPriority
	ldr r0, [r6, #80]
	cmp r0, #0
	beq _08037E38
	add r2, r4, #0
	add r2, r10
	mov r8, r2
	ldr r3, _08037E48
	mov r7, #0
	ldrsh r0, [r3, r7]
	sub r7, r2, r0
	mov r0, r10
	add r6, r5, r0
	ldr r1, _08037E4C
	mov r2, #0
	ldrsh r0, [r1, r2]
	sub r3, r6, r0
	mov r0, #128
	lsl r0, r0, #23
	str r0, [sp, #0]
	mov r1, #1
	str r1, [sp, #4]
	mov r0, r9
	mov r1, #0
	add r2, r7, #0
	bl Oam_AddPriority
	mov r2, r10
	sub r4, r4, r2
	ldr r3, _08037E48
	mov r7, #0
	ldrsh r0, [r3, r7]
	sub r7, r4, r0
	sub r5, r5, r2
	ldr r1, _08037E4C
	mov r2, #0
	ldrsh r0, [r1, r2]
	sub r3, r5, r0
	mov r0, #128
	lsl r0, r0, #23
	str r0, [sp, #0]
	mov r1, #1
	str r1, [sp, #4]
	mov r0, r9
	mov r1, #0
	add r2, r7, #0
	bl Oam_AddPriority
	ldr r2, _08037E48
	mov r3, #0
	ldrsh r0, [r2, r3]
	sub r7, r4, r0
	ldr r1, _08037E4C
	mov r2, #0
	ldrsh r0, [r1, r2]
	sub r3, r6, r0
	mov r0, #128
	lsl r0, r0, #23
	str r0, [sp, #0]
	mov r1, #1
	str r1, [sp, #4]
	mov r0, r9
	mov r1, #0
	add r2, r7, #0
	bl Oam_AddPriority
	ldr r2, _08037E48
	mov r3, #0
	ldrsh r0, [r2, r3]
	mov r1, r8
	sub r7, r1, r0
	ldr r2, _08037E4C
	mov r3, #0
	ldrsh r0, [r2, r3]
	sub r3, r5, r0
	mov r0, #128
	lsl r0, r0, #23
	str r0, [sp, #0]
	mov r1, #1
	str r1, [sp, #4]
	mov r0, r9
	mov r1, #0
	add r2, r7, #0
	bl Oam_AddPriority
_08037E38:
	add sp, #8
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08037E48:
	.4byte gUnk_03005FC2
_08037E4C:
	.4byte gUnk_03005FC4
