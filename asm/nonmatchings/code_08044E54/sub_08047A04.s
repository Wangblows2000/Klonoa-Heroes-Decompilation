	thumb_func_start sub_08047A04
sub_08047A04:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	ldr r1, _08047A5C
	add r0, #44
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #3
	add r0, r0, r1
	mov r1, #160
	lsl r1, r1, #1
	add r0, r0, r1
	ldrh r1, [r0, #0]
	mov r0, #240
	and r0, r1
	bl sub_080402F4
	add r1, r5, #0
	add r1, #47
	strb r0, [r1, #0]
	ldr r6, [r5, #56]
	add r0, r5, #0
	bl sub_080460BC
	cmp r0, #0
	beq _08047A54
	ldr r4, [r6, #4]
	ldr r0, _08047A60
	str r0, [r6, #4]
	add r0, r5, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #128
	lsl r2, r2, #16
	add r0, r5, #0
	mov r3, #0
	bl sub_0804E0D0
	str r4, [r6, #4]
_08047A54:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08047A5C:
	.4byte gUnk_03003670
_08047A60:
	.4byte gUnk_08251E98
