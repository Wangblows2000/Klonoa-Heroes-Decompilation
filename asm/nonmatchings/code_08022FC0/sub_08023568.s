	thumb_func_start sub_08023568
sub_08023568:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #24
	add r7, r0, #0
	mov r10, r1
	mov r3, #0
	str r3, [sp, #20]
	ldr r0, _08023660
	add r1, sp, #20
	str r1, [r0, #0]
	ldr r2, _08023664
	add r1, r7, r2
	str r1, [r0, #4]
	ldr r2, _08023668
	str r2, [r0, #8]
	ldr r1, [r0, #8]
	str r3, [sp, #20]
	add r3, sp, #20
	str r3, [r0, #0]
	ldr r3, _0802366C
	add r1, r7, r3
	str r1, [r0, #4]
	str r2, [r0, #8]
	ldr r1, [r0, #8]
	mov r5, #0
	add r3, r0, #0
	ldr r0, _08023670
	add r1, r7, r0
	mov r4, #11
_080235A8:
	str r5, [sp, #20]
	add r0, sp, #20
	str r0, [r3, #0]
	str r1, [r3, #4]
	str r2, [r3, #8]
	ldr r0, [r3, #8]
	add r1, #64
	sub r4, #1
	cmp r4, #0
	bge _080235A8
	mov r1, #0
	mov r9, r1
	ldr r2, _08023674
	add r4, r7, r2
	mov r0, #32
	str r0, [r4, #0]
	ldr r0, [r7, #4]
	mov r1, r10
	bl sub_08006538
	mov r1, #0
	bl sub_08006538
	add r6, r0, #0
	bl sub_08025760
	add r1, r0, #0
	mov r0, #20
	sub r0, r0, r1
	lsr r1, r0, #31
	add r0, r0, r1
	asr r1, r0, #1
	ldr r3, _08023664
	add r5, r7, r3
	mov r0, r9
	str r0, [sp, #0]
	ldr r0, [r4, #0]
	str r0, [sp, #4]
	mov r2, #17
	mov r8, r2
	str r2, [sp, #8]
	add r0, r1, #0
	mov r1, #0
	add r2, r6, #0
	add r3, r5, #0
	bl sub_080252D8
	ldr r1, [r4, #0]
	add r1, r1, r0
	str r1, [r4, #0]
	ldr r0, [r7, #4]
	mov r1, r10
	bl sub_08006538
	mov r1, #1
	bl sub_08006538
	add r2, r0, #0
	mov r3, r9
	str r3, [sp, #0]
	ldr r0, [r4, #0]
	str r0, [sp, #4]
	mov r0, r8
	str r0, [sp, #8]
	mov r0, #13
	ldrsb r0, [r7, r0]
	str r0, [sp, #12]
	mov r0, #6
	str r0, [sp, #16]
	mov r0, #0
	mov r1, #4
	add r3, r5, #0
	bl sub_08025470
	ldr r1, [r4, #0]
	add r1, r1, r0
	str r1, [r4, #0]
	mov r1, #128
	lsl r1, r1, #3
	mov r2, #224
	lsl r2, r2, #6
	add r0, r5, #0
	bl sub_08052E50
	add sp, #24
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08023660:
	.4byte 0x40000D4
_08023664:
	.4byte 0x848
_08023668:
	.4byte 0x8500000B
_0802366C:
	.4byte 0x888
_08023670:
	.4byte 0x948
_08023674:
	.4byte 0x844
