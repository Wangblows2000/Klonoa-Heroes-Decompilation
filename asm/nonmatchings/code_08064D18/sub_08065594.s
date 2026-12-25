	thumb_func_start sub_08065594
sub_08065594:
	mov r12, lr
	ldr r2, [r1, #64]
	ldrb r3, [r2, #0]
	add r2, #1
	str r2, [r1, #64]
	lsl r2, r3, #1
	add r2, r2, r3
	lsl r2, r2, #2
	ldr r3, [r0, #48]
	add r2, r2, r3
	ldr r3, [r2, #0]
	bl _080654BA
	str r3, [r1, #36]
	ldr r3, [r2, #4]
	bl _080654BA
	str r3, [r1, #40]
	ldr r3, [r2, #8]
	bl _080654BA
	str r3, [r1, #44]
	bx r12
