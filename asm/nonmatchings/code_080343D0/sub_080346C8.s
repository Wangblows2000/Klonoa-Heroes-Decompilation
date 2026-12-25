	thumb_func_start sub_080346C8
sub_080346C8:
	push {r4, lr}
	sub sp, #8
	add r3, r0, #0
	add r4, r1, #0
	ldr r0, _080346FC
	mov r1, #143
	lsl r1, r1, #1
	add r0, r0, r1
	ldrb r0, [r0, #0]
	cmp r0, #1
	bne _08034744
	cmp r2, #2
	beq _08034704
	cmp r2, #2
	bls _080346EE
	cmp r2, #3
	beq _08034714
	cmp r2, #4
	beq _08034728
_080346EE:
	ldr r0, _08034700
	add r2, r3, #0
	sub r2, #8
	sub r3, r4, #4
	mov r1, #128
	lsl r1, r1, #7
	b _08034738
_080346FC:
	.4byte gUnk_03003670
_08034700:
	.4byte 0x39E
_08034704:
	mov r0, #231
	lsl r0, r0, #2
	add r2, r3, #0
	sub r2, #8
	sub r3, r4, #4
	mov r1, #128
	lsl r1, r1, #7
	b _08034738
_08034714:
	mov r0, #229
	lsl r0, r0, #2
	add r2, r3, #0
	sub r2, #16
	add r3, r4, #0
	sub r3, #8
	ldr r1, _08034724
	b _08034738
_08034724:
	.4byte 0x80004000
_08034728:
	mov r0, #232
	lsl r0, r0, #2
	add r2, r3, #0
	sub r2, #16
	add r3, r4, #0
	sub r3, #16
	mov r1, #128
	lsl r1, r1, #24
_08034738:
	str r1, [sp, #0]
	str r4, [sp, #4]
	mov r1, #3
	bl sub_080528F0
	b _080347B2
_08034744:
	cmp r2, #2
	beq _08034768
	cmp r2, #2
	bls _08034754
	cmp r2, #3
	beq _08034778
	cmp r2, #4
	beq _08034798
_08034754:
	ldr r0, _08034764
	add r2, r3, #0
	sub r2, #8
	sub r3, r4, #4
	mov r1, #128
	lsl r1, r1, #7
	b _08034786
	.align 2, 0
_08034764:
	.4byte 0x39E
_08034768:
	mov r0, #231
	lsl r0, r0, #2
	add r2, r3, #0
	sub r2, #8
	sub r3, r4, #4
	mov r1, #128
	lsl r1, r1, #7
	b _08034786
_08034778:
	mov r0, #229
	lsl r0, r0, #2
	add r2, r3, #0
	sub r2, #16
	add r3, r4, #0
	sub r3, #8
	ldr r1, _08034794
_08034786:
	str r1, [sp, #0]
	str r4, [sp, #4]
	mov r1, #3
	bl sub_08052870
	b _080347B2
	.align 2, 0
_08034794:
	.4byte 0x80004000
_08034798:
	mov r0, #232
	lsl r0, r0, #2
	add r2, r3, #0
	sub r2, #16
	add r3, r4, #0
	sub r3, #16
	mov r1, #128
	lsl r1, r1, #24
	str r1, [sp, #0]
	str r4, [sp, #4]
	mov r1, #3
	bl sub_08052870
_080347B2:
	add sp, #8
	pop {r4}
	pop {r0}
	bx r0
