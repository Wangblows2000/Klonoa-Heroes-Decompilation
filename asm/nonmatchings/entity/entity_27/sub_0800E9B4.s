	thumb_func_start sub_0800E9B4
sub_0800E9B4:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r5, r1, #0
	add r6, r2, #0
	add r7, r3, #0
	add r4, r5, #0
	add r4, #68
	ldr r0, [r5, #56]
	mov r8, r0
	ldrh r1, [r4, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _0800EA8A
	add r0, r5, #0
	bl sub_08024E94
	mov r3, #1
	cmp r0, #8
	bgt _0800E9E2
	mov r3, #0
_0800E9E2:
	ldr r0, [sp, #24]
	cmp r0, #3
	beq _0800EA76
	cmp r7, #0
	blt _0800EA76
	ldrh r7, [r4, #2]
	mov r0, #128
	lsl r0, r0, #3
	and r0, r7
	cmp r0, #0
	beq _0800E9FE
	cmp r3, #0
	beq _0800EA68
	b _0800EA62
_0800E9FE:
	add r0, r5, #0
	add r0, #47
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r1, #3
	mov r2, #7
	and r0, r2
	cmp r6, r0
	beq _0800EA20
	add r0, r1, #4
	and r0, r2
	cmp r6, r0
	beq _0800EA20
	add r0, r1, #5
	and r0, r2
	cmp r6, r0
	bne _0800EA42
_0800EA20:
	ldrh r0, [r4, #8]
	mov r1, r8
	strh r0, [r1, #0]
	cmp r3, #0
	beq _0800EA8A
	mov r0, #8
	strh r0, [r4, #6]
	add r0, r5, #0
	add r1, r6, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D98
	mov r0, #171
	bl m4aSongNumStart
	b _0800EA8A
_0800EA42:
	cmp r3, #0
	beq _0800EA68
	mov r0, #128
	lsl r0, r0, #2
	and r0, r7
	cmp r0, #0
	beq _0800EA62
	mov r0, #16
	strh r0, [r4, #6]
	add r0, r5, #0
	add r1, r6, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D98
	b _0800EA68
_0800EA62:
	strh r6, [r4, #4]
	mov r0, #15
	strb r0, [r5, #2]
_0800EA68:
	ldrh r1, [r4, #2]
	mov r2, #128
	lsl r2, r2, #1
	add r0, r2, #0
	orr r0, r1
	strh r0, [r4, #2]
	b _0800EA8A
_0800EA76:
	cmp r3, #0
	beq _0800EA8A
	mov r0, #16
	strh r0, [r4, #6]
	add r0, r5, #0
	add r1, r6, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D98
_0800EA8A:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
