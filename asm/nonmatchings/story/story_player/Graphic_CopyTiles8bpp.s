	thumb_func_start Graphic_CopyTiles8bpp
Graphic_CopyTiles8bpp:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r5, r1, #0
	add r7, r2, #0
	bl Ct_GetBpp
	cmp r0, #8
	bne _0802D826
	add r0, r4, #0
	bl Ct_GetTileSize
	add r6, r0, #0
	cmp r6, #0
	beq _0802D826
	add r0, r4, #0
	bl Ct_GetTiles
	add r3, r0, #0
	cmp r7, #0
	bne _0802D80C
	lsl r2, r6, #9
	lsr r2, r2, #11
	mov r0, #128
	lsl r0, r0, #19
	orr r2, r0
	add r0, r3, #0
	add r1, r5, #0
	bl CpuSet
	b _0802D826
_0802D80C:
	lsl r0, r7, #28
	lsr r2, r0, #24
	mov r1, #0
	cmp r1, r6
	bcs _0802D826
_0802D816:
	ldrb r0, [r3, #0]
	add r0, r2, r0
	strb r0, [r5, #0]
	add r5, #1
	add r3, #1
	add r1, #1
	cmp r1, r6
	bcc _0802D816
_0802D826:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
