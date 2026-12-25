	thumb_func_start sub_0804C514
sub_0804C514:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r6, r0, #0
	ldr r1, [r6, #56]
	add r0, #44
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #3
	ldr r2, _0804C58C
	add r0, r0, r2
	mov r2, #160
	lsl r2, r2, #1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	add r5, r0, #0
	mov r7, #240
	and r7, r5
	mov r0, #47
	add r0, r0, r6
	mov r10, r0
	ldrb r0, [r0, #0]
	add r1, #36
	mov r9, r1
	strb r0, [r1, #0]
	cmp r7, #0
	beq _0804C57A
	add r0, r7, #0
	bl sub_080402F4
	lsl r0, r0, #16
	lsr r4, r0, #16
	mov r8, r4
	add r0, r6, #0
	add r1, r4, #0
	bl sub_0804C4DC
	ldr r0, _0804C58C
	add r0, #252
	ldrh r0, [r0, #0]
	and r5, r0
	cmp r5, #0
	bne _0804C574
	mov r1, r10
	strb r4, [r1, #0]
_0804C574:
	mov r0, r8
	mov r2, r9
	strb r0, [r2, #0]
_0804C57A:
	add r0, r7, #0
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0804C58C:
	.4byte gUnk_03003670
