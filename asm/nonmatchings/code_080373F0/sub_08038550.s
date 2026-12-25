	thumb_func_start sub_08038550
sub_08038550:
	push {r4, r5, lr}
	add r5, r0, #0
	ldr r0, [r5, #72]
	add r0, #16
	str r0, [r5, #72]
	asr r4, r0, #9
	cmp r4, #3
	bgt _08038566
	mov r0, #12
	sub r4, r0, r4
	b _08038568
_08038566:
	add r4, #4
_08038568:
	ldr r2, _080385A0
	ldr r3, _080385A4
	ldr r0, [r5, #72]
	mov r1, #255
	and r0, r1
	add r0, #64
	lsl r0, r0, #1
	add r0, r0, r3
	mov r1, #0
	ldrsh r0, [r0, r1]
	asr r0, r4
	mov r1, #150
	lsl r1, r1, #1
	add r2, r2, r1
	strh r0, [r2, #0]
	ldr r0, [r5, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r5, #68]
	cmp r1, #0
	bne _08038598
	ldrb r0, [r5, #2]
	add r0, #1
	strb r0, [r5, #2]
_08038598:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080385A0:
	.4byte gUnk_03003670
_080385A4:
	.4byte gUnk_0806A82C
