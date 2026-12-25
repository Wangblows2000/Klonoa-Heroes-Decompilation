	thumb_func_start sub_0802F708
sub_0802F708:
	push {r4, r5, lr}
	add r2, r0, #0
	add r4, r1, #0
	ldr r0, _0802F724
	add r1, r2, #0
	add r1, #180
	ldr r3, [r1, #0]
	str r3, [r0, #0]
	ldrh r1, [r3, #4]
	add r5, r0, #0
	cmp r1, #1
	bne _0802F728
	mov r0, #0
	b _0802F738
_0802F724:
	.4byte gUnk_03000048
_0802F728:
	add r0, r4, #0
	add r0, #228
	ldr r1, [r0, #0]
	ldr r0, [r3, #8]
	and r1, r0
	neg r0, r1
	orr r0, r1
	lsr r0, r0, #31
_0802F738:
	ldr r3, [r5, #0]
	ldrh r1, [r3, #2]
	cmp r1, #1
	bne _0802F742
	eor r0, r1
_0802F742:
	cmp r0, #0
	beq _0802F756
	add r2, #180
	mov r0, #6
	ldrsh r1, [r3, r0]
	lsl r1, r1, #2
	ldr r0, [r2, #0]
	add r0, r0, r1
	str r0, [r2, #0]
	b _0802F760
_0802F756:
	add r1, r2, #0
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #12
	str r0, [r1, #0]
_0802F760:
	mov r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
