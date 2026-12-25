	thumb_func_start Entity86_State9
Entity86_State9:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	ldr r4, [r6, #76]
	add r0, r4, #0
	mov r1, #3
	bl __divsi3
	add r5, r0, #0
	cmp r5, #7
	bgt _08003C0C
	add r0, r4, #0
	mov r1, #3
	bl __modsi3
	add r7, r0, #0
	cmp r7, #0
	bne _08003C58
	mov r0, #84
	mul r5, r0
	ldr r4, _08003C08
	add r0, r5, r4
	mov r1, #64
	bl sub_08007B04
	add r4, r4, r5
	sub r4, #2
	strb r7, [r4, #0]
	b _08003C58
_08003C08:
	.4byte gUnk_02031710
_08003C0C:
	ldr r2, _08003C20
	ldrb r0, [r6, #1]
	cmp r0, #134
	bne _08003C24
	mov r0, #0
	str r0, [r2, #64]
	ldrb r1, [r2, #7]
	sub r0, #5
	b _08003C2C
	.align 2, 0
_08003C20:
	.4byte gUnk_020316C0
_08003C24:
	mov r0, #0
	str r0, [r2, #68]
	ldrb r1, [r2, #7]
	sub r0, #9
_08003C2C:
	and r0, r1
	strb r0, [r2, #7]
	mov r0, #1
	strb r0, [r2, #5]
	bl sub_08025044
	cmp r0, #0
	bne _08003C46
	add r1, r6, #4
	ldrb r2, [r6, #1]
	add r0, r6, #0
	bl sub_0804E360
_08003C46:
	ldr r0, [r6, #56]
	bl sub_080526B4
	ldr r0, [r6, #52]
	bl sub_080344B0
	add r0, r6, #0
	bl sub_08052FE0
_08003C58:
	ldr r0, [r6, #76]
	add r0, #1
	str r0, [r6, #76]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
