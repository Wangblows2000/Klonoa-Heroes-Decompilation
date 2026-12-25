	thumb_func_start sub_08041200
sub_08041200:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #24
	add r7, r0, #0
	mov r0, #31
	and r1, r0
	lsl r1, r1, #1
	and r2, r0
	lsl r2, r2, #6
	add r1, r1, r2
	ldr r4, _0804128C
	ldr r2, _08041290
	ldrh r0, [r2, #0]
	lsl r0, r0, #1
	add r0, r0, r4
	lsl r3, r3, #11
	add r3, r3, r1
	strh r3, [r0, #0]
	ldrh r0, [r2, #0]
	add r0, #1
	strh r0, [r2, #0]
	ldr r0, _08041294
	mov r10, r2
	cmp r7, r0
	ble _08041242
	ldr r1, _08041298
	add r0, r7, #0
	bl __modsi3
	add r7, r0, #0
_08041242:
	ldr r3, _0804129C
	mov r6, #0
	mov r9, r10
_08041248:
	lsl r4, r6, #1
	mov r0, sp
	add r5, r0, r4
	add r0, r7, #0
	add r1, r3, #0
	str r3, [sp, #16]
	bl __divsi3
	add r1, r0, #0
	strh r1, [r5, #0]
	mov r2, #0
	ldrsh r0, [r5, r2]
	ldr r3, [sp, #16]
	mul r0, r3
	sub r7, r7, r0
	lsl r0, r1, #16
	cmp r0, #0
	bne _080412AC
	mov r2, #0
	add r5, r6, #1
	str r5, [sp, #20]
	cmp r2, r6
	bcs _080412B4
	mov r1, sp
_08041278:
	mov r5, #0
	ldrsh r0, [r1, r5]
	cmp r0, #0
	bne _080412A0
	add r1, #2
	add r2, #1
	cmp r2, r6
	bcc _08041278
	b _080412B4
	.align 2, 0
_0804128C:
	.4byte gUnk_03003250
_08041290:
	.4byte gUnk_03003654
_08041294:
	.4byte 0x98967F
_08041298:
	.4byte 0x989680
_0804129C:
	.4byte 0xF4240
_080412A0:
	mov r0, sp
	add r1, r0, r4
	ldrh r0, [r1, #0]
	add r0, #1
	strh r0, [r1, #0]
	b _080412B4
_080412AC:
	add r0, r1, #1
	strh r0, [r5, #0]
	add r6, #1
	str r6, [sp, #20]
_080412B4:
	mov r2, r9
	ldrh r1, [r2, #0]
	lsl r1, r1, #1
	ldr r5, _08041330
	add r1, r1, r5
	mov r2, sp
	add r0, r2, r4
	mov r4, #140
	lsl r4, r4, #1
	mov r8, r4
	ldrh r0, [r0, #0]
	add r0, r8
	ldr r5, _08041334
	add r2, r5, #0
	mov r4, #0
	orr r0, r2
	strh r0, [r1, #0]
	mov r1, r9
	ldrh r0, [r1, #0]
	add r0, #1
	strh r0, [r1, #0]
	add r0, r3, #0
	mov r1, #10
	str r2, [sp, #12]
	bl __divsi3
	add r3, r0, #0
	ldr r6, [sp, #20]
	ldr r2, [sp, #12]
	cmp r6, #5
	bls _08041248
	add r7, #1
	mov r3, r10
	ldrh r1, [r3, #0]
	lsl r1, r1, #1
	ldr r4, _08041330
	add r1, r1, r4
	mov r0, #15
	and r7, r0
	mov r5, r8
	add r0, r7, r5
	orr r0, r2
	strh r0, [r1, #0]
	ldrh r2, [r3, #0]
	add r2, #1
	strh r2, [r3, #0]
	ldrh r0, [r3, #0]
	lsl r0, r0, #1
	add r0, r0, r4
	ldr r1, _08041338
	strh r1, [r0, #0]
	add r2, #1
	strh r2, [r3, #0]
	add sp, #24
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08041330:
	.4byte gUnk_03003250
_08041334:
	.4byte 0xFFFFD000
_08041338:
	.4byte 0xFFFF
