	thumb_func_start sub_0803E56C
sub_0803E56C:
	push {lr}
	add r3, r0, #0
	ldr r1, _0803E5A8
	add r0, #44
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #3
	add r0, r0, r1
	mov r2, #161
	lsl r2, r2, #1
	add r2, r2, r0
	mov r12, r2
	add r1, #254
	ldrh r2, [r2, #0]
	ldrh r0, [r1, #0]
	and r0, r2
	cmp r0, #0
	beq _0803E5B4
	ldr r0, [r3, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #19
	and r0, r1
	cmp r0, #0
	beq _0803E5AC
	mov r0, #124
	bl sub_08065D44
	b _0803E5C4
_0803E5A8:
	.4byte gUnk_03003670
_0803E5AC:
	add r0, r3, #0
	bl sub_0803E374
	b _0803E5C4
_0803E5B4:
	mov r0, r12
	ldrh r1, [r0, #0]
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _0803E5C4
	bl sub_0803E31C
_0803E5C4:
	pop {r0}
	bx r0
