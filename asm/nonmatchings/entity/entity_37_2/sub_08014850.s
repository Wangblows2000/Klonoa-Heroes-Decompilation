	thumb_func_start sub_08014850
sub_08014850:
	push {r4, r5, lr}
	sub sp, #12
	add r5, r0, #0
	bl sub_08024E9C
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r1, #128
	lsl r1, r1, #12
	orr r0, r1
	str r0, [sp, #4]
	mov r0, #0
	str r0, [sp, #8]
	add r4, sp, #8
	b _08014888
_0801486E:
	ldrb r0, [r2, #1]
	sub r0, #1
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #1
	bhi _08014888
	ldr r0, [r2, #48]
	mov r1, #1
	and r0, r1
	cmp r0, #0
	bne _08014888
	add r0, r2, #0
	b _0801489E
_08014888:
	add r1, r5, #4
	str r4, [sp, #0]
	add r0, r5, #0
	add r2, sp, #4
	mov r3, #5
	bl sub_08050D8C
	add r2, r0, #0
	cmp r2, #0
	bne _0801486E
	mov r0, #0
_0801489E:
	add sp, #12
	pop {r4, r5}
	pop {r1}
	bx r1
