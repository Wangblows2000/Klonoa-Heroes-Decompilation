	thumb_func_start Entity84_Update
Entity84_Update:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	add r7, r0, #0
	ldr r4, [r7, #68]
	ldr r0, [r7, #72]
	mov r9, r0
	ldr r0, [r7, #80]
	cmp r0, #4
	bhi _0801D3BE
	lsl r0, r0, #2
	ldr r1, _0801D2E0
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0801D2E0:
	.4byte _0801D2E4
_0801D2E4:
	.4byte _0801D2F8
	.4byte _0801D30E
	.4byte _0801D316
	.4byte _0801D35C
	.4byte _0801D364
_0801D2F8:
	ldr r0, [r4, #4]
	ldr r1, [r7, #4]
	sub r0, r0, r1
	asr r0, r0, #4
	add r1, r1, r0
	str r1, [r7, #4]
	ldr r0, [r4, #12]
	ldr r1, [r7, #12]
	sub r0, r0, r1
	asr r0, r0, #4
	b _0801D338
_0801D30E:
	mov r0, #30
	str r0, [r7, #76]
	mov r0, #2
	str r0, [r7, #80]
_0801D316:
	ldr r0, [r7, #76]
	cmp r0, #0
	ble _0801D354
	sub r1, r0, #1
	str r1, [r7, #76]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0801D33E
	ldr r0, [r4, #4]
	str r0, [r7, #4]
	add r0, r1, #0
	mov r1, #10
	bl __divsi3
	lsl r0, r0, #8
	ldr r1, [r4, #12]
_0801D338:
	add r1, r1, r0
	str r1, [r7, #12]
	b _0801D3D0
_0801D33E:
	ldr r0, [r4, #4]
	str r0, [r7, #4]
	add r0, r1, #0
	mov r1, #10
	bl __divsi3
	lsl r0, r0, #8
	ldr r1, [r4, #12]
	sub r1, r1, r0
	str r1, [r7, #12]
	b _0801D3D0
_0801D354:
	mov r0, #0
	str r0, [r7, #76]
	str r0, [r7, #80]
	b _0801D3D0
_0801D35C:
	mov r0, #30
	str r0, [r7, #76]
	mov r0, #4
	str r0, [r7, #80]
_0801D364:
	mov r1, r9
	ldr r0, [r1, #4]
	ldr r1, [r7, #4]
	sub r0, r0, r1
	mov r5, #30
	ldr r1, [r7, #76]
	sub r5, r5, r1
	mul r0, r5
	mov r1, #30
	bl __divsi3
	mov r8, r0
	mov r1, r9
	ldr r0, [r1, #8]
	ldr r6, [r7, #8]
	sub r0, r0, r6
	mul r0, r5
	mov r1, #30
	bl __divsi3
	mov r10, r0
	mov r1, r9
	ldr r0, [r1, #12]
	ldr r4, [r7, #12]
	sub r0, r0, r4
	mul r0, r5
	mov r1, #30
	bl __divsi3
	ldr r1, [r7, #4]
	add r1, r8
	str r1, [r7, #4]
	add r6, r10
	str r6, [r7, #8]
	add r4, r4, r0
	str r4, [r7, #12]
	ldr r0, [r7, #76]
	sub r0, #1
	str r0, [r7, #76]
	cmp r0, #0
	bge _0801D3D0
	mov r0, #1
	neg r0, r0
	str r0, [r7, #80]
	b _0801D3D0
_0801D3BE:
	ldr r0, _0801D3E0
	mov r1, #204
	lsl r1, r1, #1
	add r0, r0, r1
	mov r1, r9
	str r1, [r0, #0]
	add r0, r7, #0
	bl sub_08052FE0
_0801D3D0:
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0801D3E0:
	.4byte gUnk_03003670
