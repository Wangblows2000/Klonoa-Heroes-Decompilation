	thumb_func_start sub_08020680
sub_08020680:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #12
	add r6, r0, #0
	ldr r0, [r6, #0]
	mov r1, #3
	bl sub_08006538
	ldmia r0!, {r1}
	mov r8, r1
	str r0, [r6, #4]
	mov r5, #0
	cmp r5, r8
	bcs _0802070C
	mov r2, #202
	lsl r2, r2, #3
	add r7, r6, r2
_080206A4:
	ldr r1, [r6, #4]
	lsl r0, r5, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	mov r0, #255
	lsr r4, r2, #24
	lsr r1, r2, #16
	and r1, r0
	ldr r0, _080206EC
	and r2, r0
	add r0, r4, #0
	bl sub_080534FC
	cmp r0, #0
	blt _08020706
	cmp r4, #8
	bgt _080206F0
	sub r0, r4, #1
	lsl r1, r0, #1
	mov r3, #200
	lsl r3, r3, #3
	add r2, r6, r3
	add r2, r2, r1
	mov r3, #0
	ldrsh r1, [r2, r3]
	lsl r1, r1, #1
	lsl r0, r0, #7
	add r1, r1, r0
	add r0, r6, #0
	add r0, #64
	add r0, r0, r1
	strh r5, [r0, #0]
	ldrh r0, [r2, #0]
	add r0, #1
	strh r0, [r2, #0]
	b _08020706
_080206EC:
	.4byte 0xFFFF
_080206F0:
	mov r1, #0
	ldrsh r0, [r7, r1]
	lsl r0, r0, #1
	mov r2, #136
	lsl r2, r2, #3
	add r1, r6, r2
	add r1, r1, r0
	strh r5, [r1, #0]
	ldrh r0, [r7, #0]
	add r0, #1
	strh r0, [r7, #0]
_08020706:
	add r5, #1
	cmp r5, r8
	bcc _080206A4
_0802070C:
	mov r4, #0
	mov r5, #0
	mov r3, #200
	lsl r3, r3, #3
	add r2, r6, r3
	add r1, r6, #0
	add r1, #40
_0802071A:
	mov r3, #0
	ldrsh r0, [r2, r3]
	cmp r0, #0
	beq _08020728
	strh r5, [r1, #0]
	add r1, #2
	add r4, #1
_08020728:
	add r2, #2
	add r5, #1
	cmp r5, #8
	bls _0802071A
	strh r4, [r6, #36]
	mov r7, #0
	mov r5, #0
	cmp r7, r8
	bcs _08020752
_0802073A:
	ldr r0, [r6, #8]
	add r1, r5, #0
	bl sub_08006538
	bl sub_08025760
	cmp r7, r0
	bge _0802074C
	add r7, r0, #0
_0802074C:
	add r5, #1
	cmp r5, r8
	bcc _0802073A
_08020752:
	mov r4, #0
	strh r7, [r6, #34]
	ldr r0, [r6, #0]
	mov r1, #0
	bl sub_08006538
	ldr r5, _08020794
	add r1, r5, #0
	mov r2, #1
	bl sub_0804E594
	add r5, r0, #0
	ldr r0, _08020798
	str r4, [sp, #0]
	mov r2, #34
	ldrsh r1, [r6, r2]
	add r1, #5
	str r1, [sp, #4]
	mov r1, #20
	str r1, [sp, #8]
	mov r1, #1
	mov r2, #3
	mov r3, #0
	bl sub_0802049C
	add r0, r5, #0
	add sp, #12
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08020794:
	.4byte 0x4020
_08020798:
	.4byte 0x6007800
