	thumb_func_start sub_080533A0
sub_080533A0:
	add r0, #200
	ldr r1, _080533B0
	lsl r0, r0, #1
	add r0, r0, r1
	mov r1, #0
	ldrsh r0, [r0, r1]
	bx lr
	.align 2, 0
_080533B0:
	.4byte gUnk_02031440
