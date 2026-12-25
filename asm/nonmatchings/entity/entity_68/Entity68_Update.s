	thumb_func_start Entity68_Update
Entity68_Update:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	add r7, r0, #0
	mov r0, #0
	str r0, [sp, #0]
	ldr r2, [r7, #80]
	ldrh r1, [r2, #0]
	ldr r0, _0801F6B8
	cmp r1, r0
	bne _0801F6A8
	add r0, r2, #0
	add r0, #68
	ldrb r0, [r0, #5]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #3
	beq _0801F6A2
	mov r1, #1
	str r1, [sp, #0]
_0801F6A2:
	ldr r0, [sp, #0]
	cmp r0, #0
	beq _0801F6BC
_0801F6A8:
	add r0, r7, #4
	mov r1, #0
	bl sub_08006AF8
	cmp r0, #0
	beq _0801F750
	b _0801F73C
	.align 2, 0
_0801F6B8:
	.4byte 0x3C03
_0801F6BC:
	ldr r6, [r2, #4]
	ldr r0, [r7, #4]
	sub r6, r6, r0
	asr r6, r6, #8
	ldr r5, [r2, #12]
	ldr r0, [r7, #12]
	sub r5, r5, r0
	asr r5, r5, #8
	lsl r0, r6, #16
	asr r0, r0, #16
	lsl r1, r5, #16
	asr r1, r1, #16
	bl ArcTan2
	add r4, r0, #0
	lsl r4, r4, #16
	lsr r4, r4, #24
	add r4, #32
	mov r1, #255
	mov r8, r1
	and r4, r1
	add r0, r4, #0
	add r0, #64
	and r0, r1
	lsl r0, r0, #1
	ldr r1, _0801F74C
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	ldr r1, [r7, #68]
	mov r9, r1
	mov r1, r9
	mul r1, r0
	add r0, r1, #0
	ldr r1, [r7, #72]
	mov r10, r1
	bl __divsi3
	str r0, [r7, #16]
	ldr r0, [sp, #0]
	str r0, [r7, #20]
	mov r1, r8
	and r4, r1
	lsl r4, r4, #1
	ldr r0, _0801F74C
	add r4, r4, r0
	ldrh r0, [r4, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mov r1, r9
	mul r1, r0
	add r0, r1, #0
	mov r1, r10
	bl __divsi3
	str r0, [r7, #24]
	add r0, r6, #0
	mul r0, r6
	add r1, r5, #0
	mul r1, r5
	add r0, r0, r1
	cmp r0, #63
	bgt _0801F750
_0801F73C:
	ldr r0, [r7, #52]
	bl sub_080344B0
	add r0, r7, #0
	bl sub_08052FE0
	b _0801F768
	.align 2, 0
_0801F74C:
	.4byte gUnk_0806A82C
_0801F750:
	ldr r0, [r7, #4]
	ldr r1, [r7, #16]
	add r0, r0, r1
	str r0, [r7, #4]
	ldr r0, [r7, #8]
	ldr r1, [r7, #20]
	add r0, r0, r1
	str r0, [r7, #8]
	ldr r0, [r7, #12]
	ldr r1, [r7, #24]
	add r0, r0, r1
	str r0, [r7, #12]
_0801F768:
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
