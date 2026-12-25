	thumb_func_start sub_08065530
sub_08065530:
	push {lr}
	ldr r2, [r1, #64]
	ldrb r3, [r2, #0]
	cmp r3, #0
	bne _08065540
	add r2, #1
	str r2, [r1, #64]
	b _080654E2
_08065540:
	ldrb r3, [r1, #3]
	add r3, #1
	strb r3, [r1, #3]
	mov r12, r3
	bl sub_080654D4
	cmp r12, r3
	bcs _08065552
	b _080654E2
_08065552:
	mov r3, #0
	strb r3, [r1, #3]
	add r2, #5
	str r2, [r1, #64]
	pop {r0}
	bx r0
