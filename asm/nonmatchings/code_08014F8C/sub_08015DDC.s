	thumb_func_start sub_08015DDC
sub_08015DDC:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	add r4, r1, #0
	mov r0, #0
	bl sub_0804E2B4
	add r6, r0, #0
	bl sub_08054DF8
	mov r1, #100
	bl __modsi3
	mov r2, #30
	ldrsh r1, [r6, r2]
	cmp r0, r1
	bge _08015E4C
	add r0, r4, #0
	add r1, r5, #0
	bl sub_08024648
	add r4, r0, #0
	cmp r4, #0
	beq _08015E50
	ldr r0, _08015E48
	str r0, [r4, #64]
	add r0, r4, #0
	mov r1, #8
	mov r2, #16
	bl sub_080410D0
	ldr r0, [r4, #52]
	bl sub_080346B0
	ldr r0, [r4, #52]
	add r5, r4, #0
	add r5, #47
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r2, #2
	bl sub_080347BC
	bl sub_08054DF8
	mov r1, #6
	and r0, r1
	strb r0, [r5, #0]
	mov r0, #1
	strb r0, [r4, #2]
	add r1, r4, #0
	add r1, #68
	ldrh r0, [r6, #22]
	strh r0, [r1, #6]
	add r0, r4, #0
	b _08015E52
_08015E48:
	.4byte sub_08015DA0
_08015E4C:
	ldr r0, _08015E58
	strh r0, [r5, #30]
_08015E50:
	mov r0, #0
_08015E52:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
_08015E58:
	.4byte 0xFFFF
