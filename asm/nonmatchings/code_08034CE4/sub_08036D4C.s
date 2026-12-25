	thumb_func_start sub_08036D4C
sub_08036D4C:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	ldr r1, _08036DA4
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
	bl sub_08036278
	cmp r0, #0
	beq _08036D9C
	ldr r4, [r6, #4]
	ldr r0, _08036DA8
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
_08036D9C:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08036DA4:
	.4byte gUnk_03003670
_08036DA8:
	.4byte gUnk_082513C4
