	thumb_func_start sub_080654A0
sub_080654A0:
	mov r12, lr
	mov r1, #36
	ldr r2, _080654D0
_080654A6:
	ldr r3, [r2, #0]
	bl _080654BA
	stmia r0!, {r3}
	add r2, #4
	sub r1, #1
	bgt _080654A6
	bx r12
	.align 2, 0
	.global _080654B8
	.thumb_func
_080654B8:
	ldrb r3, [r2, #0]
	.global _080654BA
	.thumb_func
_080654BA:
	push {r0}
	lsr r0, r2, #25
	bne _080654CC
	ldr r0, _080654D0
	cmp r2, r0
	bcc _080654CA
	lsr r0, r2, #14
	beq _080654CC
_080654CA:
	mov r3, #0
_080654CC:
	pop {r0}
	bx lr
_080654D0:
	.4byte gUnk_0806AB88
