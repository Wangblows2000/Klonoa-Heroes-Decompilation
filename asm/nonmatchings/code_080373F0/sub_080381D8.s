	thumb_func_start sub_080381D8
sub_080381D8:
	push {lr}
	add r2, r0, #0
	cmp r2, #16
	bhi _0803821C
	ldr r1, _08038204
	mov r3, #154
	lsl r3, r3, #1
	add r1, r1, r3
	ldr r1, [r1, #0]
	ldr r1, [r1, #56]
	add r1, #39
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	cmp r1, #1
	beq _08038212
	cmp r1, #1
	bgt _08038208
	cmp r1, #0
	beq _0803820E
	b _0803821C
	.align 2, 0
_08038204:
	.4byte gUnk_03003670
_08038208:
	cmp r1, #2
	beq _08038218
	b _0803821C
_0803820E:
	add r0, r2, #0
	b _0803821C
_08038212:
	add r0, r2, #0
	add r0, #16
	b _0803821C
_08038218:
	add r0, r2, #0
	add r0, #32
_0803821C:
	pop {r1}
	bx r1
