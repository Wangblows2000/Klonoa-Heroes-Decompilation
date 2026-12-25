	thumb_func_start sub_080319BC
sub_080319BC:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #8
	add r7, r0, #0
	add r6, r1, #0
	ldr r0, _08031A30
	mov r8, r0
	add r0, r7, #0
	add r0, #180
	ldr r1, [r0, #0]
	mov r2, r8
	str r1, [r2, #0]
	mov r2, #2
	ldrsh r0, [r1, r2]
	cmp r0, #2
	bne _08031A3C
	bl sub_0802D3C0
	add r5, r0, #0
	cmp r5, #0
	beq _08031AAA
	ldr r1, _08031A34
	mov r2, #1
	bl sub_0804E594
	mov r0, #187
	lsl r0, r0, #2
	add r4, r6, r0
	ldr r1, [r4, #0]
	mov r2, #133
	lsl r2, r2, #2
	mov r0, #0
	str r0, [sp, #0]
	mov r0, #18
	str r0, [sp, #4]
	add r0, r5, #0
	mov r3, #8
	bl sub_0802D70C
	ldr r0, [r4, #0]
	mov r1, #160
	lsl r1, r1, #3
	mov r2, #232
	lsl r2, r2, #8
	bl sub_08052E50
	add r0, r5, #0
	mov r1, #8
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
	ldr r1, _08031A38
	mov r0, #0
	bl sub_08054F94
	b _08031AAA
_08031A30:
	.4byte gUnk_03000038
_08031A34:
	.4byte 0x8280
_08031A38:
	.4byte 0x7FFF
_08031A3C:
	mov r2, #2
	ldrsh r1, [r1, r2]
	add r0, r6, #0
	bl sub_08031988
	add r4, r0, #0
	mov r0, #1
	neg r0, r0
	cmp r4, r0
	beq _08031AAA
	add r1, r7, #0
	add r1, #208
	mov r2, #0
	mov r0, #8
	strh r0, [r1, #0]
	mov r0, r8
	ldr r3, [r0, #0]
	ldrh r1, [r3, #2]
	add r0, r7, #0
	add r0, #192
	strh r1, [r0, #0]
	add r0, #29
	strb r4, [r0, #0]
	add r0, #1
	strb r2, [r0, #0]
	lsl r1, r4, #1
	mov r2, #204
	lsl r2, r2, #2
	add r0, r6, r2
	add r6, r0, r1
	mov r0, #0
	ldrsh r1, [r6, r0]
	mov r2, #2
	ldrsh r0, [r3, r2]
	cmp r1, r0
	beq _08031AAA
	bl sub_0802E4D0
	add r5, r0, #0
	cmp r5, #0
	beq _08031AAA
	mov r2, r8
	ldr r0, [r2, #0]
	ldrh r0, [r0, #2]
	strh r0, [r6, #0]
	lsl r1, r4, #11
	mov r0, #189
	lsl r0, r0, #7
	add r1, r1, r0
	add r2, r4, #0
	add r2, #9
	add r0, r5, #0
	mov r3, #0
	bl sub_0802DFAC
_08031AAA:
	add r1, r7, #0
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #4
	str r0, [r1, #0]
	mov r0, #1
	add sp, #8
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
