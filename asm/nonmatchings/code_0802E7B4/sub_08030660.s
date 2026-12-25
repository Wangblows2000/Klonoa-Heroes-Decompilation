	thumb_func_start sub_08030660
sub_08030660:
	push {lr}
	add r2, r0, #0
	ldr r0, _08030684
	add r1, r2, #0
	add r1, #180
	ldr r1, [r1, #0]
	str r1, [r0, #0]
	mov r3, #2
	ldrsh r1, [r1, r3]
	add r3, r0, #0
	cmp r1, #7
	bhi _080306D8
	lsl r0, r1, #2
	ldr r1, _08030688
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_08030684:
	.4byte gUnk_03000038
_08030688:
	.4byte _0803068C
_0803068C:
	.4byte _080306AC
	.4byte _080306AC
	.4byte _080306AC
	.4byte _080306AC
	.4byte _080306C8
	.4byte _080306D0
	.4byte _080306B8
	.4byte _080306C0
_080306AC:
	ldr r0, [r3, #0]
	ldrh r0, [r0, #2]
	add r0, #1
	add r1, r2, #0
	add r1, #208
	b _080306D6
_080306B8:
	add r1, r2, #0
	add r1, #208
	mov r0, #3
	b _080306D6
_080306C0:
	add r1, r2, #0
	add r1, #208
	mov r0, #4
	b _080306D6
_080306C8:
	add r1, r2, #0
	add r1, #208
	mov r0, #1
	b _080306D6
_080306D0:
	add r1, r2, #0
	add r1, #208
	mov r0, #2
_080306D6:
	strh r0, [r1, #0]
_080306D8:
	add r1, r2, #0
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #4
	str r0, [r1, #0]
	mov r0, #1
	pop {r1}
	bx r1
