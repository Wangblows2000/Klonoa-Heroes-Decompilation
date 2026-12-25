	thumb_func_start Entity3A_Spawn
Entity3A_Spawn:
	push {r4, lr}
	sub sp, #4
	add r4, r0, #0
	mov r0, #58
	bl sub_08025064
	cmp r0, #0
	beq _08019BE4
	mov r0, #58
	add r1, r4, #0
	bl sub_08024648
	add r4, r0, #0
	cmp r4, #0
	beq _08019BE4
	mov r2, #0
	mov r0, #1
	strb r0, [r4, #2]
	strb r0, [r4, #3]
	ldr r1, _08019BD8
	str r2, [sp, #0]
	ldr r0, _08019BDC
	mov r2, sp
	str r2, [r0, #0]
	str r1, [r0, #4]
	ldr r1, _08019BE0
	str r1, [r0, #8]
	ldr r0, [r0, #8]
	bl sub_08024034
	bl sub_08023FEC
	add r0, r4, #0
	b _08019BE6
_08019BD8:
	.4byte gUnk_020316C0
_08019BDC:
	.4byte 0x40000D4
_08019BE0:
	.4byte 0x850000AD
_08019BE4:
	mov r0, #0
_08019BE6:
	add sp, #4
	pop {r4}
	pop {r1}
	bx r1
