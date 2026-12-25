	thumb_func_start sub_0803EF94
sub_0803EF94:
	push {r4, r5, r6, r7, lr}
	add r5, r1, #0
	add r4, r2, #0
	add r7, r3, #0
	mov r1, #108
	mul r1, r0
	ldr r0, _0803EFDC
	add r6, r1, r0
	ldrh r0, [r6, #0]
	strh r0, [r5, #0]
	bl sub_08059E30
	add r2, r0, #0
	strh r2, [r4, #0]
	mov r0, #0
	ldrsh r1, [r5, r0]
	lsl r0, r2, #16
	asr r0, r0, #16
	cmp r1, r0
	ble _0803EFBE
	strh r2, [r5, #0]
_0803EFBE:
	add r0, r6, #0
	add r0, #106
	ldrh r0, [r0, #0]
	strh r0, [r7, #0]
	ldr r0, _0803EFE0
	mov r1, #178
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r1, [r0, #0]
	ldr r0, [sp, #20]
	str r1, [r0, #0]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0803EFDC:
	.4byte gUnk_03003100
_0803EFE0:
	.4byte gUnk_03003670
