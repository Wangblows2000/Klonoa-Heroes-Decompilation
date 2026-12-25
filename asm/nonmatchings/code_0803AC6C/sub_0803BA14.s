	thumb_func_start sub_0803BA14
sub_0803BA14:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	add r0, #45
	mov r5, #0
	ldrsb r5, [r0, r5]
	cmp r5, #1
	bne _0803BA40
	ldr r4, [r6, #72]
	cmp r4, #0
	beq _0803BA40
	mov r0, #225
	lsl r0, r0, #4
	sub r0, r0, r4
	mov r1, #60
	bl __modsi3
	mov r1, #5
	bl __divsi3
	add r7, r5, #0
	lsl r7, r0
	b _0803BA44
_0803BA40:
	mov r7, #0
	ldr r4, [r6, #72]
_0803BA44:
	add r0, r4, #0
	mov r1, #60
	bl __modsi3
	add r1, r0, #0
	lsl r0, r1, #2
	add r0, r0, r1
	lsl r0, r0, #1
	mov r1, #6
	bl __divsi3
	add r5, r0, #0
	ldr r0, [r6, #76]
	mov r4, #3
	add r3, r7, #0
	and r3, r4
	mov r1, #104
	mov r2, #144
	bl sub_0803B9AC
	ldr r0, [r6, #72]
	mov r1, #60
	bl __divsi3
	asr r3, r7, #2
	and r3, r4
	mov r1, #128
	mov r2, #144
	bl sub_0803B9AC
	asr r3, r7, #4
	and r3, r4
	add r0, r5, #0
	mov r1, #152
	mov r2, #144
	bl sub_0803B9AC
	mov r0, #10
	mov r1, #120
	mov r2, #144
	bl sub_0803B964
	mov r0, #11
	mov r1, #144
	mov r2, #144
	bl sub_0803B964
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
