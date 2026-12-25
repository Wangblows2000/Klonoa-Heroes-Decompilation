	thumb_func_start Entity76_Spawn
Entity76_Spawn:
	push {r4, lr}
	sub sp, #4
	add r4, r0, #0
	mov r0, #118
	bl sub_08025064
	cmp r0, #0
	beq _08019C98
	mov r0, #118
	add r1, r4, #0
	bl sub_08024648
	add r4, r0, #0
	cmp r4, #0
	beq _08019C98
	mov r2, #0
	mov r0, #3
	strb r0, [r4, #2]
	mov r3, #1
	strb r3, [r4, #3]
	ldr r1, _08019C8C
	str r2, [sp, #0]
	ldr r0, _08019C90
	mov r2, sp
	str r2, [r0, #0]
	str r1, [r0, #4]
	ldr r1, _08019C94
	str r1, [r0, #8]
	ldr r0, [r0, #8]
	ldr r0, [r4, #56]
	strh r3, [r0, #0]
	add r0, r4, #0
	b _08019C9A
	.align 2, 0
_08019C8C:
	.4byte gUnk_020316C0
_08019C90:
	.4byte 0x40000D4
_08019C94:
	.4byte 0x850000AD
_08019C98:
	mov r0, #0
_08019C9A:
	add sp, #4
	pop {r4}
	pop {r1}
	bx r1
