	thumb_func_start Entity74_State5
Entity74_State5:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	add r4, r0, #0
	add r5, r1, #0
	ldr r0, [r5, #8]
	add r7, r0, #0
	add r7, #68
	ldr r0, [r5, #12]
	bl sub_08006564
	add r6, r0, #0
	cmp r6, #0
	bne _0800AF1C
	ldr r0, [r5, #12]
	bl sub_080245B4
	mov r1, #0
	mov r2, #0
	bl sub_08024608
	strb r6, [r7, #7]
	ldrh r1, [r5, #2]
	ldr r0, _0800AF18
	and r0, r1
	strh r0, [r5, #2]
	mov r0, #6
	strb r0, [r4, #2]
	b _0800AFC6
_0800AF18:
	.4byte 0xF7FF
_0800AF1C:
	mov r1, #0
	str r1, [r4, #24]
	str r1, [r4, #20]
	str r1, [r4, #16]
	ldrh r0, [r5, #0]
	sub r0, #1
	mov r12, r0
	mov r0, r12
	strh r0, [r5, #0]
	str r1, [sp, #0]
	ldr r1, [r5, #8]
	ldr r0, [r4, #12]
	ldr r2, _0800AF4C
	add r6, r0, r2
	ldr r0, [r1, #12]
	sub r0, r0, r6
	asr r0, r0, #3
	str r0, [sp, #8]
	mov r3, #192
	lsl r3, r3, #1
	cmp r0, r3
	ble _0800AF50
	str r3, [sp, #8]
	b _0800AFAE
_0800AF4C:
	.4byte 0xFFFFC000
_0800AF50:
	ldr r2, _0800AF5C
	cmp r0, r2
	bge _0800AF60
	str r2, [sp, #8]
	b _0800AFAE
	.align 2, 0
_0800AF5C:
	.4byte 0xFFFFFE80
_0800AF60:
	add r0, #16
	cmp r0, #31
	bhi _0800AFAE
	ldr r0, [r1, #12]
	sub r0, r0, r6
	str r0, [sp, #8]
	ldr r0, [r1, #4]
	ldr r6, [r4, #4]
	sub r0, r0, r6
	asr r0, r0, #3
	str r0, [sp, #0]
	cmp r0, r3
	ble _0800AF7E
	str r3, [sp, #0]
	b _0800AFAE
_0800AF7E:
	cmp r0, r2
	bge _0800AF86
	str r2, [sp, #0]
	b _0800AFAE
_0800AF86:
	add r0, #16
	cmp r0, #31
	bhi _0800AFAE
	ldr r0, [r1, #4]
	sub r0, r0, r6
	str r0, [sp, #0]
	mov r1, r12
	lsl r0, r1, #16
	cmp r0, #0
	bgt _0800AFAE
	ldrb r0, [r7, #7]
	cmp r0, #5
	bne _0800AFAE
	mov r0, #6
	strb r0, [r7, #7]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r4, #48]
_0800AFAE:
	ldr r2, [r4, #4]
	ldr r0, [sp, #0]
	add r2, r2, r0
	str r2, [r4, #4]
	ldr r0, [r4, #12]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r4, #12]
	ldr r1, [r5, #12]
	str r2, [r1, #4]
	ldr r0, [r4, #12]
	str r0, [r1, #12]
_0800AFC6:
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
