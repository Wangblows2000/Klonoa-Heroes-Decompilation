	thumb_func_start sub_08041508
sub_08041508:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #16
	mov r10, r0
	add r7, r1, #0
	mov r8, r2
	ldr r1, _08041548
	mov r2, #180
	lsl r2, r2, #1
	add r0, r1, r2
	ldrb r2, [r0, #0]
	ldr r3, _0804154C
	add r0, r1, r3
	ldrb r0, [r0, #0]
	ldr r6, _08041550
	mov r12, r6
	mov r6, #150
	lsl r6, r6, #1
	mov r5, #148
	lsl r5, r5, #1
	mov r1, sp
	add r3, sp, #4
	mov r4, #152
	lsl r4, r4, #1
_0804153E:
	cmp r2, #0
	beq _08041554
	strh r6, [r1, #0]
	sub r2, #1
	b _08041560
_08041548:
	.4byte gUnk_03003670
_0804154C:
	.4byte 0x169
_08041550:
	.4byte gUnk_03003654
_08041554:
	cmp r0, #0
	beq _0804155E
	strh r5, [r1, #0]
	sub r0, #1
	b _08041560
_0804155E:
	strh r4, [r1, #0]
_08041560:
	add r1, #2
	cmp r1, r3
	ble _0804153E
	mov r2, #31
	mov r1, r10
	and r1, r2
	lsl r1, r1, #1
	add r0, r7, #0
	and r0, r2
	lsl r0, r0, #6
	add r1, r1, r0
	mov r2, r12
	ldrh r0, [r2, #0]
	lsl r0, r0, #1
	ldr r3, _08041680
	add r0, r0, r3
	mov r6, r8
	lsl r2, r6, #11
	add r1, r2, r1
	strh r1, [r0, #0]
	mov r1, r12
	ldrh r0, [r1, #0]
	add r0, #1
	strh r0, [r1, #0]
	str r2, [sp, #8]
	add r2, r7, #1
	str r2, [sp, #12]
	mov r8, r3
	mov r4, r12
	ldr r7, _08041684
	mov r3, sp
	mov r5, #2
_080415A0:
	ldrh r2, [r4, #0]
	lsl r2, r2, #1
	add r2, r8
	ldrh r1, [r3, #0]
	add r0, r7, #0
	and r0, r1
	mov r6, #192
	lsl r6, r6, #8
	add r1, r6, #0
	orr r0, r1
	strh r0, [r2, #0]
	ldrh r2, [r4, #0]
	add r2, #1
	strh r2, [r4, #0]
	ldrh r1, [r4, #0]
	lsl r1, r1, #1
	add r1, r8
	ldrh r0, [r3, #0]
	add r0, #1
	and r0, r7
	ldr r6, _08041688
	mov r9, r6
	mov r6, r9
	orr r0, r6
	strh r0, [r1, #0]
	add r2, #1
	strh r2, [r4, #0]
	add r3, #2
	sub r5, #1
	cmp r5, #0
	bge _080415A0
	mov r1, r12
	ldrh r0, [r1, #0]
	lsl r0, r0, #1
	ldr r2, _08041680
	add r0, r0, r2
	ldr r1, _0804168C
	strh r1, [r0, #0]
	mov r3, r12
	ldrh r2, [r3, #0]
	add r2, #1
	strh r2, [r3, #0]
	mov r0, #31
	mov r6, r10
	and r6, r0
	lsl r1, r6, #1
	ldr r3, [sp, #12]
	and r3, r0
	lsl r0, r3, #6
	add r1, r1, r0
	mov r6, r12
	ldrh r0, [r6, #0]
	lsl r0, r0, #1
	ldr r3, _08041680
	add r0, r0, r3
	ldr r6, [sp, #8]
	add r1, r6, r1
	strh r1, [r0, #0]
	add r2, #1
	mov r0, r12
	strh r2, [r0, #0]
	mov r8, r3
	mov r4, r12
	ldr r1, _08041684
	add r7, r1, #0
	mov r6, r9
	mov r3, sp
	mov r5, #2
_08041628:
	ldrh r1, [r4, #0]
	lsl r1, r1, #1
	add r1, r8
	ldrh r0, [r3, #0]
	add r0, #2
	and r0, r7
	orr r0, r6
	strh r0, [r1, #0]
	ldrh r2, [r4, #0]
	add r2, #1
	strh r2, [r4, #0]
	ldrh r1, [r4, #0]
	lsl r1, r1, #1
	add r1, r8
	ldrh r0, [r3, #0]
	add r0, #3
	and r0, r7
	orr r0, r6
	strh r0, [r1, #0]
	add r2, #1
	strh r2, [r4, #0]
	add r3, #2
	sub r5, #1
	cmp r5, #0
	bge _08041628
	mov r3, r12
	ldrh r0, [r3, #0]
	lsl r0, r0, #1
	ldr r6, _08041680
	add r0, r0, r6
	ldr r1, _0804168C
	strh r1, [r0, #0]
	ldrh r0, [r3, #0]
	add r0, #1
	strh r0, [r3, #0]
	add sp, #16
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08041680:
	.4byte gUnk_03003250
_08041684:
	.4byte 0x3FF
_08041688:
	.4byte 0xFFFFC000
_0804168C:
	.4byte 0xFFFF
