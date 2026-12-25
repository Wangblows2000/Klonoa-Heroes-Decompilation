	thumb_func_start sub_080255EC
sub_080255EC:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #16
	mov r8, r0
	mov r9, r1
	add r4, r2, #0
	mov r10, r3
	ldr r6, [sp, #48]
	ldr r7, [sp, #52]
	ldr r5, [sp, #56]
	lsl r4, r4, #16
	lsr r4, r4, #16
	lsl r5, r5, #16
	lsr r5, r5, #16
	ldr r0, _08025648
	mov r1, #5
	bl sub_08006538
	add r1, sp, #12
	lsl r4, r4, #1
	add r4, r4, r0
	ldrh r0, [r4, #0]
	strh r0, [r1, #0]
	ldr r0, _0802564C
	strh r0, [r1, #2]
	str r6, [sp, #0]
	str r7, [sp, #4]
	str r5, [sp, #8]
	mov r0, r8
	mov r1, r9
	add r2, sp, #12
	mov r3, r10
	bl sub_080252D8
	add sp, #16
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08025648:
	.4byte gUnk_08267940
_0802564C:
	.4byte 0xFFFF
