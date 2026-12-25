	thumb_func_start sub_080555E0
sub_080555E0:
	push {r4, r5, lr}
	lsl r0, r0, #16
	lsr r4, r0, #16
	ldr r0, _080555FC
	mov r1, #164
	lsl r1, r1, #2
	add r2, r0, r1
	ldrh r1, [r2, #0]
	add r5, r0, #0
	cmp r1, #63
	bls _08055614
	mov r0, #0
	b _08055658
	.align 2, 0
_080555FC:
	.4byte gUnk_030069D0
_08055600:
	ldr r0, _08055610
	add r1, r5, r0
	add r1, r3, r1
	ldrb r0, [r1, #0]
	add r0, #1
	strb r0, [r1, #0]
	b _08055656
	.align 2, 0
_08055610:
	.4byte 0x312
_08055614:
	mov r3, #0
	ldrh r0, [r2, #0]
	cmp r3, r0
	bge _08055630
	add r2, r0, #0
	ldr r0, _08055660
	add r1, r5, r0
_08055622:
	ldrh r0, [r1, #0]
	cmp r0, r4
	beq _08055600
	add r1, #2
	add r3, #1
	cmp r3, r2
	blt _08055622
_08055630:
	mov r1, #164
	lsl r1, r1, #2
	add r2, r5, r1
	ldrh r0, [r2, #0]
	lsl r0, r0, #1
	ldr r3, _08055660
	add r1, r5, r3
	add r0, r0, r1
	strh r4, [r0, #0]
	ldr r0, _08055664
	add r1, r5, r0
	ldrh r3, [r2, #0]
	add r1, r1, r3
	ldrb r0, [r1, #0]
	add r0, #1
	strb r0, [r1, #0]
	ldrh r0, [r2, #0]
	add r0, #1
	strh r0, [r2, #0]
_08055656:
	mov r0, #1
_08055658:
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_08055660:
	.4byte 0x292
_08055664:
	.4byte 0x312
