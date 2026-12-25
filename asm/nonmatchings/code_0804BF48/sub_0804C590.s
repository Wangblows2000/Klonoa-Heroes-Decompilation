	thumb_func_start sub_0804C590
sub_0804C590:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r5, [r4, #56]
	bl sub_0804C514
	cmp r0, #0
	bne _0804C5BE
	ldr r0, [r4, #16]
	cmp r0, #0
	bne _0804C5BE
	ldr r2, [r4, #24]
	cmp r2, #0
	bne _0804C5BE
	ldr r0, [r4, #4]
	ldr r1, _0804C61C
	and r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #12]
	and r0, r1
	str r0, [r4, #12]
	mov r0, #2
	strb r0, [r4, #2]
	strb r2, [r4, #3]
_0804C5BE:
	add r0, r4, #0
	bl sub_0804C378
	cmp r0, #0
	beq _0804C5D0
	mov r1, #0
	mov r0, #4
	strb r0, [r4, #2]
	strb r1, [r4, #3]
_0804C5D0:
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	beq _0804C650
	ldrh r1, [r5, #42]
	mov r2, #42
	ldrsh r0, [r5, r2]
	cmp r0, #0
	bne _0804C624
	ldr r2, _0804C620
	add r0, r4, #0
	add r0, #44
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #3
	add r0, r0, r2
	mov r3, #161
	lsl r3, r3, #1
	add r1, r0, r3
	add r0, r2, #0
	add r0, #252
	ldrh r1, [r1, #0]
	ldrh r0, [r0, #0]
	and r0, r1
	cmp r0, #0
	beq _0804C650
	add r0, r2, #0
	add r0, #242
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _0804C650
	mov r0, #10
	strh r0, [r5, #42]
	b _0804C650
_0804C61C:
	.4byte 0xFFFFFF00
_0804C620:
	.4byte gUnk_03003670
_0804C624:
	sub r0, r1, #1
	strh r0, [r5, #42]
	ldr r1, _0804C658
	add r0, r4, #0
	add r0, #44
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #3
	add r0, r0, r1
	mov r2, #163
	lsl r2, r2, #1
	add r0, r0, r2
	add r1, #252
	ldrh r2, [r0, #0]
	ldrh r0, [r1, #0]
	and r0, r2
	cmp r0, #0
	beq _0804C650
	mov r0, #1
	bl sub_08038D44
_0804C650:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0804C658:
	.4byte gUnk_03003670
