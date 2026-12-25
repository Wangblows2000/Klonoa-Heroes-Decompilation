	thumb_func_start sub_0804133C
sub_0804133C:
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
	ldr r4, _08041434
	ldr r2, _08041438
	ldrh r0, [r2, #0]
	lsl r0, r0, #1
	add r0, r0, r4
	lsl r3, r3, #11
	add r3, r3, r1
	strh r3, [r0, #0]
	ldrh r0, [r2, #0]
	add r7, r0, #1
	strh r7, [r2, #0]
	ldr r0, _0804143C
	mov r8, r4
	add r6, r2, #0
	cmp r5, r0
	ble _0804137C
	mov r1, #250
	lsl r1, r1, #2
	add r0, r5, #0
	bl __modsi3
	add r5, r0, #0
_0804137C:
	mov r4, #100
	add r0, r5, #0
	mov r1, #100
	bl __divsi3
	lsl r0, r0, #16
	lsr r3, r0, #16
	asr r1, r0, #16
	add r0, r1, #0
	mul r0, r4
	sub r5, r5, r0
	cmp r1, #0
	beq _0804139C
	add r0, r1, #1
	lsl r0, r0, #16
	lsr r3, r0, #16
_0804139C:
	ldrh r2, [r6, #0]
	lsl r2, r2, #1
	add r2, r8
	lsl r0, r3, #16
	asr r4, r0, #16
	mov r0, #15
	and r0, r4
	mov r1, #140
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r3, _08041440
	add r1, r3, #0
	orr r0, r1
	strh r0, [r2, #0]
	add r0, r7, #1
	strh r0, [r6, #0]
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
	bne _080413DA
	cmp r4, #0
	beq _080413E0
_080413DA:
	add r0, r1, #1
	lsl r0, r0, #16
	lsr r3, r0, #16
_080413E0:
	ldrh r2, [r6, #0]
	lsl r2, r2, #1
	add r2, r8
	mov r4, #15
	lsl r0, r3, #16
	asr r0, r0, #16
	mov r1, #15
	and r0, r1
	mov r7, #140
	lsl r7, r7, #1
	add r1, r7, #0
	add r0, r0, r1
	ldr r7, _08041440
	add r3, r7, #0
	orr r0, r3
	strh r0, [r2, #0]
	ldrh r2, [r6, #0]
	add r2, #1
	strh r2, [r6, #0]
	add r5, #1
	ldrh r0, [r6, #0]
	lsl r0, r0, #1
	add r0, r8
	and r5, r4
	add r1, r5, r1
	orr r1, r3
	strh r1, [r0, #0]
	add r2, #1
	strh r2, [r6, #0]
	ldrh r0, [r6, #0]
	lsl r0, r0, #1
	add r0, r8
	ldr r1, _08041444
	strh r1, [r0, #0]
	add r2, #1
	strh r2, [r6, #0]
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08041434:
	.4byte gUnk_03003250
_08041438:
	.4byte gUnk_03003654
_0804143C:
	.4byte 0x3E7
_08041440:
	.4byte 0xFFFFD000
_08041444:
	.4byte 0xFFFF
