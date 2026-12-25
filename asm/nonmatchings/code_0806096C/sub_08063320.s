	thumb_func_start sub_08063320
sub_08063320:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	ldr r2, _080633DC
	ldr r1, [r2, #4]
	mov r0, #164
	mul r1, r0
	add r0, r2, #0
	add r0, #20
	add r1, r1, r0
	mov r10, r1
	ldr r3, _080633E0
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
	mov r9, r1
	cmp r0, #4
	bgt _0806335C
	mov r9, r0
_0806335C:
	mov r6, #0
	cmp r6, r9
	bge _080633CA
	ldr r4, _080633E4
	mov r8, r4
	mov r7, #243
	lsl r7, r7, #1
	mov r5, #3
_0806336C:
	ldr r1, _080633E8
	mov r2, #0
	ldrsh r0, [r1, r2]
	add r0, r6, r0
	lsl r0, r0, #1
	ldr r4, _080633EC
	add r0, r0, r4
	ldrh r1, [r0, #0]
	lsl r1, r1, #1
	mov r0, r10
	add r0, #92
	add r0, r0, r1
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	ldr r1, _080633F0
	add r0, r0, r1
	ldr r2, _080633F4
	ldr r4, [r2, #0]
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
	cmp r6, r9
	blt _0806336C
_080633CA:
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080633DC:
	.4byte gUnk_030069D0
_080633E0:
	.4byte gUnk_03006E10
_080633E4:
	.4byte gUnk_020316C0
_080633E8:
	.4byte gUnk_03006C54
_080633EC:
	.4byte gUnk_03006F14
_080633F0:
	.4byte gUnk_0825C884
_080633F4:
	.4byte gUnk_0825C888
