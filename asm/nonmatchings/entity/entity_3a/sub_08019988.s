	thumb_func_start sub_08019988
sub_08019988:
	push {r4, r5, lr}
	sub sp, #8
	add r5, r0, #0
	ldr r0, [r5, #52]
	ldrb r1, [r5, #1]
	bl sub_08034B2C
	ldr r0, [r5, #68]
	cmp r0, #0
	beq _08019A0E
	ldr r4, _080199F8
	lsl r0, r0, #8
	mov r1, #80
	bl __divsi3
	mov r1, #255
	and r1, r0
	lsl r1, r1, #1
	add r1, r1, r4
	ldrh r0, [r1, #0]
	lsl r0, r0, #16
	asr r1, r0, #20
	mov r2, #128
	lsl r2, r2, #1
	cmp r1, r2
	beq _080199FC
	add r0, r1, #0
	add r1, r2, #0
	mov r2, sp
	bl sub_08006C18
	mov r0, sp
	ldrh r0, [r0, #0]
	mov r1, sp
	ldrh r1, [r1, #2]
	mov r2, sp
	ldrh r2, [r2, #4]
	mov r3, sp
	ldrh r3, [r3, #6]
	bl sub_08052C70
	add r1, r0, #0
	ldr r0, [r5, #52]
	mov r2, #0
	bl sub_08034868
	ldr r0, [r5, #52]
	add r1, r5, #4
	add r2, r5, #0
	add r2, #47
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	bl sub_080357C8
	b _08019A0E
_080199F8:
	.4byte gUnk_0806A82C
_080199FC:
	ldr r0, [r5, #52]
	add r1, r5, #4
	add r2, r5, #0
	add r2, #47
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	bl sub_080350BC
_08019A0E:
	add sp, #8
	pop {r4, r5}
	pop {r0}
	bx r0
