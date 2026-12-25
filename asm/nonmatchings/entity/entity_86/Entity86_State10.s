	thumb_func_start Entity86_State10
Entity86_State10:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r1, _08003C78
	ldrb r0, [r4, #1]
	cmp r0, #134
	bne _08003C7C
	mov r0, #0
	str r0, [r1, #64]
	b _08003C80
	.align 2, 0
_08003C78:
	.4byte gUnk_020316C0
_08003C7C:
	mov r0, #0
	str r0, [r1, #68]
_08003C80:
	mov r0, #1
	strb r0, [r1, #5]
	add r5, r4, #4
	mov r1, #128
	lsl r1, r1, #1
	add r0, r5, #0
	bl sub_08007B04
	bl sub_08025044
	cmp r0, #0
	bne _08003CA2
	ldrb r2, [r4, #1]
	add r0, r4, #0
	add r1, r5, #0
	bl sub_0804E360
_08003CA2:
	ldr r0, [r4, #56]
	bl sub_080526B4
	ldr r0, [r4, #52]
	bl sub_080344B0
	add r0, r4, #0
	bl sub_08052FE0
	pop {r4, r5}
	pop {r0}
	bx r0
