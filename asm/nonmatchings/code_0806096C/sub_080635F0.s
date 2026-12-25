	thumb_func_start sub_080635F0
sub_080635F0:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #16
	ldr r3, _080636BC
	mov r0, #194
	lsl r0, r0, #1
	add r2, r3, r0
	ldr r0, _080636C0
	mov r1, #161
	lsl r1, r1, #2
	add r4, r0, r1
	mov r0, #0
	ldrsh r1, [r4, r0]
	ldr r0, [r2, #0]
	sub r0, r0, r1
	mov r1, #5
	str r1, [sp, #12]
	cmp r0, #4
	bgt _0806361E
	str r0, [sp, #12]
_0806361E:
	mov r6, #0
	ldr r2, [sp, #12]
	cmp r6, r2
	bge _080636AC
	ldr r0, _080636C4
	mov r8, r0
	mov r1, #129
	lsl r1, r1, #2
	mov r9, r1
	mov r7, #243
	lsl r7, r7, #1
	mov r5, #3
	mov r2, #20
	mov r10, r2
_0806363A:
	ldr r1, _080636C8
	mov r2, #0
	ldrsh r0, [r1, r2]
	add r0, r6, r0
	lsl r0, r0, #1
	ldr r1, _080636CC
	add r0, r0, r1
	ldrh r1, [r0, #0]
	mov r0, #116
	mul r0, r1
	ldr r2, _080636D0
	add r0, r0, r2
	ldr r1, _080636D4
	ldr r4, [r1, #0]
	add r4, r4, r0
	add r2, r4, #0
	add r2, #8
	mov r0, #1
	str r0, [sp, #0]
	str r7, [sp, #4]
	mov r1, r10
	str r1, [sp, #8]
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
	add r4, #28
	mov r2, #1
	str r2, [sp, #0]
	mov r0, r9
	str r0, [sp, #4]
	mov r1, r10
	str r1, [sp, #8]
	mov r0, #15
	add r1, r5, #0
	add r2, r4, #0
	mov r3, r8
	bl sub_0805712C
	mov r2, #60
	add r9, r2
	add r7, #60
	add r5, #2
	add r6, #1
	ldr r0, [sp, #12]
	cmp r6, r0
	blt _0806363A
_080636AC:
	add sp, #16
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_080636BC:
	.4byte gUnk_03006E10
_080636C0:
	.4byte gUnk_030069D0
_080636C4:
	.4byte gUnk_020316C0
_080636C8:
	.4byte gUnk_03006C54
_080636CC:
	.4byte gUnk_03006F14
_080636D0:
	.4byte gUnk_0825C884
_080636D4:
	.4byte gUnk_0825C890
