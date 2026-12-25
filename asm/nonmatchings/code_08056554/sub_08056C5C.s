	thumb_func_start sub_08056C5C
sub_08056C5C:
	push {r4, r5, lr}
	bl sub_08065E78
	bl sub_08066348
	ldr r4, _08056C74
	add r0, r4, #0
	bl sub_080568F0
	add r5, r4, #0
	mov r4, #0
	b _08056C7A
_08056C74:
	.4byte gUnk_020316C0
_08056C78:
	add r4, #1
_08056C7A:
	cmp r4, #15
	bgt _08056C8C
	mov r0, #0
	add r1, r5, #0
	bl sub_08064E8C
	lsl r0, r0, #16
	cmp r0, #0
	bne _08056C78
_08056C8C:
	ldr r5, _08056C94
	mov r4, #0
	b _08056C9A
	.align 2, 0
_08056C94:
	.4byte gUnk_020316C0
_08056C98:
	add r4, #1
_08056C9A:
	cmp r4, #15
	bgt _08056CAC
	mov r0, #0
	add r1, r5, #0
	bl sub_08064F68
	lsl r0, r0, #16
	cmp r0, #0
	bne _08056C98
_08056CAC:
	bl sub_080663C4
	pop {r4, r5}
	pop {r0}
	bx r0
