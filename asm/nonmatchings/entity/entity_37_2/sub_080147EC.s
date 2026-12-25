	thumb_func_start sub_080147EC
sub_080147EC:
	push {r4, r5, r6, lr}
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
	add r6, sp, #8
	b _08014830
_0801480A:
	ldrb r0, [r4, #1]
	sub r0, #1
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #1
	bhi _08014830
	ldr r0, [r4, #48]
	mov r1, #1
	and r0, r1
	cmp r0, #0
	bne _08014830
	add r1, r4, #4
	add r0, r5, #0
	bl sub_0802451C
	cmp r0, #0
	bne _08014830
	add r0, r4, #0
	b _08014846
_08014830:
	add r1, r5, #4
	str r6, [sp, #0]
	add r0, r5, #0
	add r2, sp, #4
	mov r3, #5
	bl sub_08050D8C
	add r4, r0, #0
	cmp r4, #0
	bne _0801480A
	mov r0, #0
_08014846:
	add sp, #12
	pop {r4, r5, r6}
	pop {r1}
	bx r1
