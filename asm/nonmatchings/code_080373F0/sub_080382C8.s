	thumb_func_start sub_080382C8
sub_080382C8:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	mov r8, r0
	mov r9, r1
	bl sub_080381D8
	add r7, r0, #0
	mov r8, r7
	mov r0, #43
	bl sub_080343D0
	add r1, r7, #0
	bl sub_08034400
	add r4, r0, #0
	mov r6, #144
	lsl r6, r6, #7
	add r1, r6, #0
	mov r2, #1
	bl sub_0804E594
	add r0, r4, #0
	bl sub_0804E56C
	add r5, r0, #0
	add r0, r4, #0
	bl sub_0804E57C
	add r1, r5, #0
	add r2, r6, #0
	bl sub_08052E50
	add r0, r4, #0
	mov r1, #15
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
	ldr r2, _08038344
	add r1, r2, #0
	add r1, #244
	mov r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, #0
	blt _08038328
	strb r7, [r1, #0]
_08038328:
	mov r0, r9
	cmp r0, #1
	bne _08038336
	add r0, r2, #0
	add r0, #245
	mov r1, r8
	strb r1, [r0, #0]
_08038336:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08038344:
	.4byte gUnk_03003670
