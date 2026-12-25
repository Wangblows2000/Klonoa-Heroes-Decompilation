	thumb_func_start sub_080634B0
sub_080634B0:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #16
	ldr r4, _08063588
	mov r0, #194
	lsl r0, r0, #1
	add r2, r4, r0
	ldr r3, _0806358C
	mov r1, #161
	lsl r1, r1, #2
	add r0, r3, r1
	mov r5, #0
	ldrsh r1, [r0, r5]
	ldr r0, [r2, #0]
	sub r0, r0, r1
	mov r1, #5
	str r1, [sp, #12]
	cmp r0, #4
	bgt _080634DE
	str r0, [sp, #12]
_080634DE:
	mov r6, #0
	ldr r5, [sp, #12]
	cmp r6, r5
	bge _08063578
	add r7, r3, #0
	mov r0, #129
	lsl r0, r0, #2
	mov r10, r0
	mov r1, #243
	lsl r1, r1, #1
	mov r9, r1
	mov r5, #3
	ldr r0, _08063590
	mov r8, r0
_080634FA:
	mov r1, #161
	lsl r1, r1, #2
	add r0, r7, r1
	mov r1, #0
	ldrsh r0, [r0, r1]
	add r0, r6, r0
	lsl r0, r0, #1
	ldr r1, _08063594
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #1
	ldr r1, _08063598
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #7
	ldr r1, _0806359C
	add r0, r0, r1
	add r1, #8
	ldr r4, [r1, #0]
	add r4, r4, r0
	add r2, r4, #0
	add r2, #8
	mov r0, #1
	str r0, [sp, #0]
	mov r1, r9
	str r1, [sp, #4]
	mov r0, #20
	str r0, [sp, #8]
	mov r0, #0
	add r1, r5, #0
	mov r3, r8
	bl sub_0805712C
	ldr r0, [r4, #40]
	lsr r0, r0, #1
	mov r1, #16
	str r1, [sp, #0]
	mov r1, #6
	add r2, r5, #0
	mov r3, r8
	bl sub_080574A4
	add r4, #44
	mov r1, #1
	str r1, [sp, #0]
	mov r0, r10
	str r0, [sp, #4]
	mov r1, #20
	str r1, [sp, #8]
	mov r0, #15
	add r1, r5, #0
	add r2, r4, #0
	mov r3, r8
	bl sub_0805712C
	mov r0, #60
	add r10, r0
	add r9, r0
	add r5, #2
	add r6, #1
	ldr r1, [sp, #12]
	cmp r6, r1
	blt _080634FA
_08063578:
	add sp, #16
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08063588:
	.4byte gUnk_03006E10
_0806358C:
	.4byte gUnk_030069D0
_08063590:
	.4byte gUnk_020316C0
_08063594:
	.4byte gUnk_03006F14
_08063598:
	.4byte gUnk_03006BD2
_0806359C:
	.4byte gUnk_0825C884
