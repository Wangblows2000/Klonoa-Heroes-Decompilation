	thumb_func_start sub_0801D474
sub_0801D474:
	push {r4, r5, r6, lr}
	sub sp, #20
	add r5, r0, #0
	ldr r6, [r5, #12]
	asr r1, r6, #8
	ldr r3, [r5, #8]
	asr r0, r3, #8
	sub r1, r1, r0
	ldr r0, _0801D4F8
	add r0, #100
	mov r2, #0
	ldrsh r0, [r0, r2]
	sub r1, r1, r0
	mov r0, #64
	neg r0, r0
	cmp r1, r0
	blt _0801D4EE
	ldr r0, _0801D4FC
	add r0, #230
	mov r2, #0
	ldrsh r0, [r0, r2]
	add r0, #64
	cmp r1, r0
	bgt _0801D4EE
	mov r0, sp
	mov r1, #0
	mov r2, #192
	strh r2, [r0, #0]
	strh r1, [r0, #2]
	strh r1, [r0, #4]
	strh r2, [r0, #6]
	add r4, sp, #8
	ldr r0, [r5, #4]
	str r0, [sp, #8]
	str r3, [r4, #4]
	ldr r1, _0801D500
	add r0, r6, r1
	str r0, [r4, #8]
	mov r0, sp
	ldrh r0, [r0, #0]
	mov r1, sp
	ldrh r1, [r1, #2]
	mov r2, sp
	ldrh r2, [r2, #4]
	mov r3, sp
	ldrh r3, [r3, #6]
	bl sub_08052C70
	add r1, r0, #0
	ldr r0, [r5, #52]
	mov r2, #1
	bl sub_08034868
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	mov r2, #0
	ldrsb r2, [r1, r2]
	add r1, r4, #0
	bl sub_080357C8
_0801D4EE:
	add sp, #20
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0801D4F8:
	.4byte gUnk_03005F60
_0801D4FC:
	.4byte gUnk_03003670
_0801D500:
	.4byte 0xFFFFEC00
