	thumb_func_start sub_08039524
sub_08039524:
	push {r4, r5, lr}
	add r5, r0, #0
	ldr r0, _08039558
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r4, [r0, #0]
	ldr r1, [r4, #56]
	ldr r0, [r4, #4]
	str r0, [r5, #4]
	ldr r0, [r4, #8]
	str r0, [r5, #8]
	ldr r0, [r4, #12]
	ldr r2, _0803955C
	add r0, r0, r2
	str r0, [r5, #12]
	mov r2, #40
	ldrsh r0, [r1, r2]
	cmp r0, #0
	bne _08039560
	ldrb r0, [r5, #2]
	cmp r0, #3
	beq _0803959A
	mov r0, #3
	strb r0, [r5, #2]
	b _0803959A
_08039558:
	.4byte gUnk_03003670
_0803955C:
	.4byte 0xFFFFFF00
_08039560:
	add r0, r4, #0
	bl sub_0803F888
	cmp r0, #199
	bgt _0803957C
	ldrb r0, [r5, #2]
	cmp r0, #3
	beq _0803959A
	mov r0, #3
	strb r0, [r5, #2]
	add r0, r4, #0
	bl sub_0803F3EC
	b _0803959A
_0803957C:
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #22
	and r0, r1
	cmp r0, #0
	beq _0803959A
	ldrb r0, [r5, #2]
	cmp r0, #3
	beq _0803959A
	mov r0, #3
	strb r0, [r5, #2]
	add r0, r4, #0
	bl sub_0803F3EC
_0803959A:
	ldr r0, _080395B0
	ldrb r1, [r5, #2]
	lsl r1, r1, #2
	add r1, r1, r0
	ldr r1, [r1, #0]
	add r0, r5, #0
	bl _call_via_r1
	pop {r4, r5}
	pop {r0}
	bx r0
_080395B0:
	.4byte gUnk_0825176C
