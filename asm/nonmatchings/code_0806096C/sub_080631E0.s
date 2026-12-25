	thumb_func_start sub_080631E0
sub_080631E0:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #16
	ldr r2, _0806329C
	ldr r1, [r2, #4]
	mov r0, #164
	mul r1, r0
	add r0, r2, #0
	add r0, #20
	add r1, r1, r0
	str r1, [sp, #12]
	ldr r3, _080632A0
	mov r1, #194
	lsl r1, r1, #1
	add r0, r3, r1
	mov r4, #161
	lsl r4, r4, #2
	add r2, r2, r4
	mov r4, #0
	ldrsh r1, [r2, r4]
	ldr r0, [r0, #0]
	sub r0, r0, r1
	mov r1, #5
	mov r10, r1
	cmp r0, #4
	bgt _0806321C
	mov r10, r0
_0806321C:
	mov r6, #0
	cmp r6, r10
	bge _0806328C
	ldr r4, _080632A4
	mov r9, r4
	ldr r0, _080632A8
	mov r8, r0
	mov r7, #243
	lsl r7, r7, #1
	mov r5, #3
_08063230:
	ldr r1, _080632AC
	mov r2, #0
	ldrsh r0, [r1, r2]
	add r0, r6, r0
	lsl r0, r0, #1
	ldr r4, _080632B0
	add r0, r0, r4
	ldrh r1, [r0, #0]
	lsl r1, r1, #1
	ldr r0, [sp, #12]
	add r0, #18
	add r0, r0, r1
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	add r0, r9
	mov r1, r9
	ldr r4, [r1, #0]
	add r4, r4, r0
	add r2, r4, #0
	add r2, #8
	mov r0, #1
	str r0, [sp, #0]
	str r7, [sp, #4]
	mov r0, #20
	str r0, [sp, #8]
	mov r0, #0
	add r1, r5, #0
	mov r3, r8
	bl sub_0805712C
	ldr r0, [r4, #64]
	lsr r0, r0, #1
	mov r1, #16
	str r1, [sp, #0]
	mov r1, #6
	add r2, r5, #0
	mov r3, r8
	bl sub_080574A4
	add r7, #60
	add r5, #2
	add r6, #1
	cmp r6, r10
	blt _08063230
_0806328C:
	add sp, #16
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0806329C:
	.4byte gUnk_030069D0
_080632A0:
	.4byte gUnk_03006E10
_080632A4:
	.4byte gUnk_0825C884
_080632A8:
	.4byte gUnk_020316C0
_080632AC:
	.4byte gUnk_03006C54
_080632B0:
	.4byte gUnk_03006F14
