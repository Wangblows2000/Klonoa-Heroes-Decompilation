	thumb_func_start SpritePart_ApplyPalette
SpritePart_ApplyPalette:
	push {r4, lr}
	add r3, r0, #0
	add r4, r1, #0
	ldrb r2, [r4, #8]
	mov r0, #128
	and r0, r2
	cmp r0, #0
	beq _08034A0A
	add r0, r3, #0
	add r1, r4, #0
	bl SpritePart_PaletteLoad
	b _08034A1E
_08034A0A:
	ldr r0, _08034A24
	mov r1, #15
	and r1, r2
	lsl r1, r1, #2
	add r1, r1, r0
	ldr r2, [r1, #0]
	add r0, r3, #0
	add r1, r4, #0
	bl _call_via_r2
_08034A1E:
	pop {r4}
	pop {r0}
	bx r0
_08034A24:
	.4byte gUnk_08251390
