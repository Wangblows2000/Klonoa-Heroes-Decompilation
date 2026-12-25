	thumb_func_start sub_0802D408
sub_0802D408:
	push {r4, r5, r6, r7, lr}
	sub sp, #8
	lsl r0, r0, #16
	lsr r6, r0, #16
	lsl r1, r1, #24
	lsr r5, r1, #24
	add r7, r5, #0
	ldr r0, _0802D434
	mov r1, #5
	bl sub_0802D3D4
	add r4, r0, #0
	cmp r4, #0
	beq _0802D456
	cmp r6, #0
	bne _0802D438
	add r1, r5, #0
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
	b _0802D456
_0802D434:
	.4byte gUnk_0873D350
_0802D438:
	mov r0, #0
	str r0, [sp, #0]
	str r0, [sp, #4]
	add r0, r4, #0
	mov r1, #56
	add r2, r7, #0
	mov r3, #28
	bl sub_0804E760
	add r0, r4, #0
	add r1, r7, #0
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
_0802D456:
	add sp, #8
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
