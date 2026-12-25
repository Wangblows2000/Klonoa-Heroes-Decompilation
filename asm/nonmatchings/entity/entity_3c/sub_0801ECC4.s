	thumb_func_start sub_0801ECC4
sub_0801ECC4:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #12
	add r4, r0, #0
	add r7, r1, #0
	ldrh r0, [r7, #14]
	mov r2, #14
	ldrsh r1, [r7, r2]
	mov r9, r1
	cmp r1, #0
	beq _0801ECE4
	sub r0, #1
	strh r0, [r7, #14]
	b _0801ED5C
_0801ECE4:
	mov r1, #128
	lsl r1, r1, #3
	add r0, r4, #0
	bl sub_08006590
	add r6, r0, #0
	cmp r6, #0
	beq _0801ED5C
	ldr r0, [r4, #4]
	ldr r1, [r6, #4]
	sub r0, r0, r1
	ldr r1, [r4, #12]
	ldr r2, [r6, #12]
	sub r1, r1, r2
	lsl r0, r0, #8
	asr r0, r0, #16
	lsl r1, r1, #8
	asr r1, r1, #16
	bl ArcTan2
	add r4, r0, #0
	lsl r4, r4, #16
	mov r5, #255
	lsr r4, r4, #24
	ldr r0, _0801ED6C
	mov r8, r0
	add r0, r4, #0
	add r0, #64
	and r0, r5
	lsl r0, r0, #1
	add r0, r8
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mov r2, #12
	ldrsh r1, [r7, r2]
	mul r0, r1
	mov r1, #100
	bl __divsi3
	str r0, [sp, #0]
	mov r0, r9
	str r0, [sp, #4]
	and r4, r5
	lsl r4, r4, #1
	add r4, r8
	ldrh r0, [r4, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mov r2, #12
	ldrsh r1, [r7, r2]
	mul r0, r1
	mov r1, #100
	bl __divsi3
	str r0, [sp, #8]
	add r0, r6, #0
	mov r1, sp
	bl sub_0803F6B0
_0801ED5C:
	add sp, #12
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0801ED6C:
	.4byte gUnk_0806A82C
