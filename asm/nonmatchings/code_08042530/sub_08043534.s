	thumb_func_start sub_08043534
sub_08043534:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, [r4, #76]
	add r1, r0, #0
	sub r0, #1
	str r0, [r4, #76]
	cmp r1, #0
	bne _08043560
	bl sub_08054DF8
	mov r1, #63
	and r1, r0
	add r1, #96
	neg r1, r1
	str r1, [r4, #20]
	mov r0, #16
	str r0, [r4, #32]
	ldr r0, _08043568
	str r0, [r4, #60]
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
_08043560:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08043568:
	.4byte sub_080433FC
