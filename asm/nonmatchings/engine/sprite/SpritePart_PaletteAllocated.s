	thumb_func_start SpritePart_PaletteAllocated
SpritePart_PaletteAllocated:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldrb r0, [r5, #23]
	bl EnemyPalette_GetSlot
	add r7, r0, #0
	ldrb r0, [r4, #8]
	lsr r0, r0, #4
	ldrb r1, [r5, #22]
	add r3, r0, r1
	ldrb r0, [r5, #17]
	cmp r0, #0
	bne _08034942
	mov r2, #0
	ldr r0, _08034938
	mov r12, r0
	mov r6, r12
	mov r4, #255
_08034926:
	add r1, r2, r6
	ldrb r0, [r1, #0]
	orr r0, r4
	strb r0, [r1, #0]
	add r2, #1
	cmp r2, #7
	ble _08034926
	strb r7, [r5, #15]
	b _0803496A
_08034938:
	.4byte gSpritePaletteMap
_0803493C:
	add r0, r7, r2
	strb r0, [r5, #15]
	b _08034976
_08034942:
	mov r2, #0
	ldr r0, _0803497C
	ldrb r1, [r0, #0]
	mov r12, r0
	cmp r1, #255
	beq _08034964
	mov r1, r12
_08034950:
	ldrb r0, [r1, #0]
	cmp r0, r3
	beq _0803493C
	add r1, #1
	add r2, #1
	cmp r2, #7
	bgt _08034964
	ldrb r0, [r1, #0]
	cmp r0, #255
	bne _08034950
_08034964:
	ldrb r0, [r5, #17]
	add r0, r0, r7
	strb r0, [r5, #15]
_0803496A:
	ldrb r0, [r5, #17]
	add r0, r12
	strb r3, [r0, #0]
	ldrb r0, [r5, #17]
	add r0, #1
	strb r0, [r5, #17]
_08034976:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0803497C:
	.4byte gSpritePaletteMap
