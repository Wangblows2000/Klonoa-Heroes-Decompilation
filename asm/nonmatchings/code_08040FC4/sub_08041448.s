	thumb_func_start sub_08041448
sub_08041448:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r5, r0, #0
	mov r0, #31
	and r1, r0
	lsl r1, r1, #1
	and r2, r0
	lsl r2, r2, #6
	add r1, r1, r2
	ldr r7, _080414F8
	ldr r6, _080414FC
	ldrh r0, [r6, #0]
	lsl r0, r0, #1
	add r0, r0, r7
	lsl r3, r3, #11
	add r3, r3, r1
	strh r3, [r0, #0]
	ldrh r0, [r6, #0]
	add r4, r0, #1
	strh r4, [r6, #0]
	cmp r5, #99
	ble _08041480
	add r0, r5, #0
	mov r1, #100
	bl __modsi3
	add r5, r0, #0
_08041480:
	add r0, r5, #0
	mov r1, #10
	bl __divsi3
	lsl r0, r0, #16
	lsr r3, r0, #16
	asr r1, r0, #16
	lsl r0, r1, #2
	add r0, r0, r1
	lsl r0, r0, #1
	sub r5, r5, r0
	cmp r1, #0
	beq _080414A0
	add r0, r1, #1
	lsl r0, r0, #16
	lsr r3, r0, #16
_080414A0:
	ldrh r2, [r6, #0]
	lsl r2, r2, #1
	add r2, r2, r7
	mov r8, r2
	mov r0, #15
	mov r12, r0
	lsl r0, r3, #16
	asr r0, r0, #16
	mov r1, #15
	and r0, r1
	mov r2, #140
	lsl r2, r2, #1
	add r1, r2, #0
	add r0, r0, r1
	ldr r2, _08041500
	add r3, r2, #0
	orr r0, r3
	mov r2, r8
	strh r0, [r2, #0]
	add r2, r4, #1
	strh r2, [r6, #0]
	add r5, #1
	ldrh r0, [r6, #0]
	lsl r0, r0, #1
	add r0, r0, r7
	mov r4, r12
	and r5, r4
	add r1, r5, r1
	orr r1, r3
	strh r1, [r0, #0]
	add r2, #1
	strh r2, [r6, #0]
	ldrh r0, [r6, #0]
	lsl r0, r0, #1
	add r0, r0, r7
	ldr r1, _08041504
	strh r1, [r0, #0]
	add r2, #1
	strh r2, [r6, #0]
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_080414F8:
	.4byte gUnk_03003250
_080414FC:
	.4byte gUnk_03003654
_08041500:
	.4byte 0xFFFFD000
_08041504:
	.4byte 0xFFFF
