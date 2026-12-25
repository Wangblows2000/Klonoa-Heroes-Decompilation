	thumb_func_start sub_0806564C
sub_0806564C:
	mov r12, lr
	ldr r2, [r1, #64]
	ldrb r3, [r2, #0]
	add r2, #1
	ldr r0, _08065660
	add r0, r0, r3
	bl _080654D6
	strb r3, [r0, #0]
	bx r12
_08065660:
	.4byte 0x4000060
