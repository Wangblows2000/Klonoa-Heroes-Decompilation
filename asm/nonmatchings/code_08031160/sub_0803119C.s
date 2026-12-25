	thumb_func_start sub_0803119C
sub_0803119C:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	mov r8, r0
	add r6, r1, #0
	ldr r4, _080311E4
	add r0, #180
	ldr r0, [r0, #0]
	str r0, [r4, #0]
	ldrh r0, [r0, #2]
	bl sub_0802F8FC
	mov r7, #63
	add r5, r7, #0
	and r5, r0
	mov r0, #32
	orr r5, r0
	lsl r0, r5, #16
	lsr r5, r0, #16
	mov r1, #205
	lsl r1, r1, #2
	add r0, r6, r1
	mov r1, #1
	bl sub_0802CC6C
	lsl r0, r0, #16
	lsr r2, r0, #16
	ldr r0, [r4, #0]
	ldrh r1, [r0, #0]
	ldr r0, _080311E8
	cmp r1, r0
	beq _080311EC
	mov r0, #252
	lsl r0, r0, #6
	and r0, r2
	b _080311F4
_080311E4:
	.4byte gUnk_0300003C
_080311E8:
	.4byte 0x143
_080311EC:
	lsl r1, r5, #24
	add r0, r2, #0
	and r0, r7
	lsr r5, r1, #16
_080311F4:
	orr r5, r0
	cmp r2, r5
	beq _08031208
	mov r1, #205
	lsl r1, r1, #2
	add r0, r6, r1
	mov r1, #1
	add r2, r5, #0
	bl sub_0802CC54
_08031208:
	mov r1, r8
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #4
	str r0, [r1, #0]
	mov r0, #1
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
