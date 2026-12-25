	thumb_func_start Entity23_State4
Entity23_State4:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldr r6, [r4, #56]
	mov r0, #0
	strh r0, [r6, #44]
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	bne _0801668A
	add r0, r4, #0
	bl sub_08024E9C
	add r1, r0, #0
	add r0, r4, #0
	bl sub_08006590
	cmp r0, #0
	beq _080166BE
	mov r0, #11
	b _080166A0
_0801668A:
	add r0, r4, #0
	bl sub_08024E9C
	add r1, r0, #0
	lsl r1, r1, #1
	add r0, r4, #0
	bl sub_08006590
	cmp r0, #0
	beq _080166BE
	mov r0, #5
_080166A0:
	strb r0, [r4, #2]
	ldrh r1, [r5, #2]
	ldr r0, _080166C4
	and r0, r1
	strh r0, [r5, #2]
	ldrh r0, [r5, #6]
	strh r0, [r6, #0]
	ldr r0, [r4, #48]
	ldr r1, _080166C8
	and r0, r1
	ldr r1, _080166CC
	and r0, r1
	ldr r1, _080166D0
	and r0, r1
	str r0, [r4, #48]
_080166BE:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_080166C4:
	.4byte 0xFF7F
_080166C8:
	.4byte 0xFFEFFFFF
_080166CC:
	.4byte 0xFFFDFFFF
_080166D0:
	.4byte 0x7FFFFFFF
