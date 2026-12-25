	thumb_func_start Entity75_Spawn
Entity75_Spawn:
	push {r4, lr}
	sub sp, #4
	add r4, r0, #0
	mov r0, #117
	bl sub_08025064
	cmp r0, #0
	beq _08019C3C
	mov r0, #117
	add r1, r4, #0
	bl sub_08024648
	add r3, r0, #0
	cmp r3, #0
	beq _08019C3C
	mov r2, #0
	mov r0, #2
	strb r0, [r3, #2]
	mov r0, #1
	strb r0, [r3, #3]
	ldr r1, _08019C30
	str r2, [sp, #0]
	ldr r0, _08019C34
	mov r2, sp
	str r2, [r0, #0]
	str r1, [r0, #4]
	ldr r1, _08019C38
	str r1, [r0, #8]
	ldr r0, [r0, #8]
	add r0, r3, #0
	b _08019C3E
	.align 2, 0
_08019C30:
	.4byte gUnk_020316C0
_08019C34:
	.4byte 0x40000D4
_08019C38:
	.4byte 0x850000AD
_08019C3C:
	mov r0, #0
_08019C3E:
	add sp, #4
	pop {r4}
	pop {r1}
	bx r1
