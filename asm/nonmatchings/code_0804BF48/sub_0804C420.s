	thumb_func_start sub_0804C420
sub_0804C420:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	ldr r6, [r4, #56]
	ldr r7, _0804C494
	add r5, r4, #0
	add r5, #44
	mov r0, #0
	ldrsb r0, [r5, r0]
	lsl r0, r0, #3
	add r0, r0, r7
	mov r1, #160
	lsl r1, r1, #1
	add r0, r0, r1
	ldrh r1, [r0, #0]
	mov r0, #240
	and r0, r1
	cmp r0, #0
	beq _0804C44C
	mov r1, #0
	mov r0, #3
	strb r0, [r4, #2]
	strb r1, [r4, #3]
_0804C44C:
	add r0, r4, #0
	bl sub_0804C378
	cmp r0, #0
	beq _0804C45E
	mov r1, #0
	mov r0, #4
	strb r0, [r4, #2]
	strb r1, [r4, #3]
_0804C45E:
	ldrh r1, [r6, #42]
	mov r2, #42
	ldrsh r0, [r6, r2]
	cmp r0, #0
	bne _0804C498
	mov r0, #0
	ldrsb r0, [r5, r0]
	lsl r0, r0, #3
	add r0, r0, r7
	mov r2, #161
	lsl r2, r2, #1
	add r1, r0, r2
	add r0, r7, #0
	add r0, #252
	ldrh r1, [r1, #0]
	ldrh r0, [r0, #0]
	and r0, r1
	cmp r0, #0
	beq _0804C4BE
	add r0, r7, #0
	add r0, #242
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _0804C4BE
	mov r0, #15
	strh r0, [r6, #42]
	b _0804C4BE
_0804C494:
	.4byte gUnk_03003670
_0804C498:
	sub r0, r1, #1
	strh r0, [r6, #42]
	mov r0, #0
	ldrsb r0, [r5, r0]
	lsl r0, r0, #3
	add r0, r0, r7
	mov r2, #163
	lsl r2, r2, #1
	add r1, r0, r2
	add r0, r7, #0
	add r0, #252
	ldrh r1, [r1, #0]
	ldrh r0, [r0, #0]
	and r0, r1
	cmp r0, #0
	beq _0804C4BE
	mov r0, #1
	bl sub_08038D44
_0804C4BE:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
