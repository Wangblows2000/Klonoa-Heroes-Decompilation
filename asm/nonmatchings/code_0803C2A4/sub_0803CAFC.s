	thumb_func_start sub_0803CAFC
sub_0803CAFC:
	push {r4, lr}
	add r4, r0, #0
	add r0, r4, #4
	mov r1, #8
	bl sub_08051230
	cmp r0, #0
	beq _0803CB16
	ldrb r0, [r4, #3]
	cmp r0, #1
	bhi _0803CB16
	mov r0, #2
	strb r0, [r4, #3]
_0803CB16:
	ldr r0, _0803CB2C
	ldrb r1, [r4, #3]
	lsl r1, r1, #2
	add r1, r1, r0
	ldr r1, [r1, #0]
	add r0, r4, #0
	bl _call_via_r1
	pop {r4}
	pop {r0}
	bx r0
_0803CB2C:
	.4byte gUnk_082518E8
