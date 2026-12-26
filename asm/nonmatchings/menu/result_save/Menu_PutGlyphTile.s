	thumb_func_start Menu_PutGlyphTile
Menu_PutGlyphTile:
	push {r4, r5, r6, lr}
	sub sp, #4
	add r6, r0, #0
	add r5, r1, #0
	ldr r1, [sp, #20]
	lsl r2, r2, #16
	lsr r2, r2, #16
	mov r0, sp
	strh r2, [r0, #0]
	lsl r1, r1, #16
	lsr r1, r1, #16
	mov r0, #243
	lsl r0, r0, #1
	add r2, r2, r0
	lsl r2, r2, #16
	lsr r2, r2, #16
	mov r0, sp
	strh r2, [r0, #0]
	mov r0, #1
	and r1, r0
	cmp r1, #0
	beq _080570F4
	mov r0, #192
	lsl r0, r0, #1
	add r1, r2, r0
	mov r0, sp
	strh r1, [r0, #0]
	lsl r1, r3, #11
	lsl r0, r6, #1
	mov r2, #192
	lsl r2, r2, #19
	add r0, r0, r2
	add r1, r1, r0
	lsl r0, r5, #6
	add r1, r1, r0
	mov r0, sp
	mov r2, #1
	bl CpuSet
	b _08057124
_080570F4:
	lsl r4, r3, #11
	lsl r0, r6, #1
	mov r1, #192
	lsl r1, r1, #19
	add r0, r0, r1
	add r4, r4, r0
	lsl r0, r5, #6
	add r1, r4, r0
	mov r0, sp
	mov r2, #1
	bl CpuSet
	mov r1, sp
	mov r0, sp
	ldrh r0, [r0, #0]
	add r0, #32
	strh r0, [r1, #0]
	add r0, r5, #1
	lsl r0, r0, #6
	add r1, r4, r0
	mov r0, sp
	mov r2, #1
	bl CpuSet
_08057124:
	add sp, #4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
