	thumb_func_start sub_0806096C
sub_0806096C:
	push {r4, r5, lr}
	add r4, r0, #0
	ldrb r0, [r4, #0]
	cmp r0, #75
	beq _08060986
	cmp r0, #75
	bgt _08060980
	cmp r0, #71
	beq _0806098A
	b _080609A2
_08060980:
	cmp r0, #80
	beq _0806098E
	b _080609A2
_08060986:
	mov r1, #0
	b _08060990
_0806098A:
	mov r1, #1
	b _08060990
_0806098E:
	mov r1, #2
_08060990:
	mov r0, #164
	mul r1, r0
	ldr r0, _080609A8
	add r5, r1, r0
	add r3, r5, #0
	add r3, #90
	ldrh r0, [r3, #0]
	cmp r0, #9
	bls _080609AC
_080609A2:
	mov r0, #0
	b _080609E4
	.align 2, 0
_080609A8:
	.4byte gUnk_030069E4
_080609AC:
	ldr r0, _080609C0
	ldr r1, [r0, #0]
	ldr r2, _080609C4
	add r0, r1, r2
	ldrh r0, [r0, #0]
	add r2, #4
	add r1, r1, r2
	mov r2, #0
	add r5, #92
	b _080609CC
_080609C0:
	.4byte gUnk_0825C888
_080609C4:
	.4byte gUnk_0825C880
_080609C8:
	add r2, #1
	add r1, #120
_080609CC:
	cmp r2, r0
	bge _080609D4
	cmp r1, r4
	bne _080609C8
_080609D4:
	ldrh r0, [r3, #0]
	lsl r0, r0, #1
	add r0, r5, r0
	strh r2, [r0, #0]
	ldrh r0, [r3, #0]
	add r0, #1
	strh r0, [r3, #0]
	mov r0, #1
_080609E4:
	pop {r4, r5}
	pop {r1}
	bx r1
