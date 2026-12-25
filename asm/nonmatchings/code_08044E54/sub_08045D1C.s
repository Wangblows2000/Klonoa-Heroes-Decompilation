	thumb_func_start sub_08045D1C
sub_08045D1C:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r0, _08045D38
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r5, [r0, #0]
	ldr r0, [r4, #48]
	mov r1, #1
	and r0, r1
	cmp r0, #0
	beq _08045D3C
	strb r1, [r4, #2]
	b _08045D66
_08045D38:
	.4byte gUnk_03003670
_08045D3C:
	ldr r0, [r5, #4]
	ldr r1, [r4, #4]
	sub r0, r0, r1
	mov r1, #30
	bl __divsi3
	str r0, [r4, #16]
	ldr r0, [r5, #8]
	ldr r1, [r4, #8]
	sub r0, r0, r1
	mov r1, #30
	bl __divsi3
	str r0, [r4, #20]
	ldr r0, [r5, #12]
	ldr r1, [r4, #12]
	sub r0, r0, r1
	mov r1, #30
	bl __divsi3
	str r0, [r4, #24]
_08045D66:
	pop {r4, r5}
	pop {r0}
	bx r0
