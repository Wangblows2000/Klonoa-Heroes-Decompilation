	thumb_func_start Entity7D_State1
Entity7D_State1:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	add r4, r1, #0
	ldr r1, [r4, #0]
	add r5, r1, #0
	add r5, #68
	mov r2, #192
	lsl r2, r2, #3
	bl sub_08002650
	ldr r0, [r4, #0]
	ldr r0, [r0, #4]
	ldr r1, [r6, #4]
	sub r0, r0, r1
	lsl r0, r0, #16
	asr r0, r0, #16
	mov r2, #12
	ldrsh r1, [r5, r2]
	bl ArcTan2
	lsl r0, r0, #16
	lsr r0, r0, #24
	sub r0, #64
	strb r0, [r4, #14]
	add r0, r6, #0
	bl sub_08001D40
	ldrb r0, [r6, #1]
	cmp r0, #125
	bne _0800289C
	ldr r0, _08002898
	ldrb r1, [r0, #7]
	mov r0, #1
	b _080028A6
_08002898:
	.4byte gUnk_020316C0
_0800289C:
	cmp r0, #126
	bne _080028B2
	ldr r0, _080028B8
	ldrb r1, [r0, #7]
	mov r0, #2
_080028A6:
	and r0, r1
	cmp r0, #0
	beq _080028B2
	ldrb r0, [r6, #2]
	add r0, #1
	strb r0, [r6, #2]
_080028B2:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_080028B8:
	.4byte gUnk_020316C0
