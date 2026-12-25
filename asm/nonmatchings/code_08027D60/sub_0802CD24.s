	thumb_func_start sub_0802CD24
sub_0802CD24:
	push {r4, r5, r6, lr}
	sub sp, #8
	add r4, r0, #0
	add r6, r1, #0
	lsl r3, r3, #24
	lsr r5, r3, #24
	cmp r2, #3
	bhi _0802CD8A
	lsl r0, r2, #4
	add r0, #40
	add r4, r4, r0
	ldr r0, [r4, #12]
	cmp r0, #0
	beq _0802CD8A
	ldr r0, [r4, #4]
	mov r1, #0
	str r1, [sp, #0]
	str r1, [sp, #4]
	add r1, r6, #0
	ldr r2, [sp, #28]
	add r3, r5, #0
	bl sub_0802D70C
	ldr r0, [r4, #4]
	bl sub_0804E554
	add r1, r0, #0
	lsl r1, r1, #3
	ldr r2, [sp, #24]
	lsl r2, r2, #11
	add r0, r6, #0
	bl sub_08052E50
	ldr r0, [r4, #4]
	add r1, r5, #0
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
	cmp r5, #0
	bne _0802CD8A
	ldr r0, [r4, #4]
	bl sub_0804E58C
	ldrh r0, [r0, #0]
	cmp r0, #0
	beq _0802CD8A
	mov r0, #0
	mov r1, #0
	bl sub_08054F94
_0802CD8A:
	add sp, #8
	pop {r4, r5, r6}
	pop {r0}
	bx r0
