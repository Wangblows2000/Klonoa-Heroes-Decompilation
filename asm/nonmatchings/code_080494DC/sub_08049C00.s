	thumb_func_start sub_08049C00
sub_08049C00:
	push {r4, r5, r6, lr}
	sub sp, #16
	add r4, r0, #0
	add r6, r1, #0
	mov r0, #0
	str r0, [sp, #12]
	ldr r0, [r4, #56]
	ldr r3, [r0, #4]
	ldrh r2, [r3, #12]
	ldr r1, _08049C2C
	ldr r0, [sp, #8]
	and r0, r1
	orr r0, r2
	str r0, [sp, #8]
	ldrh r1, [r3, #14]
	lsl r1, r1, #16
	ldr r2, _08049C30
	and r0, r2
	orr r0, r1
	str r0, [sp, #8]
	add r5, sp, #12
	b _08049C42
_08049C2C:
	.4byte 0xFFFF0000
_08049C30:
	.4byte 0xFFFF
_08049C34:
	ldr r0, [r1, #8]
	cmp r0, #0
	bgt _08049C42
	ldrb r0, [r1, #3]
	cmp r0, r6
	bcs _08049C42
	strb r6, [r1, #3]
_08049C42:
	add r1, r4, #4
	ldrb r3, [r4, #0]
	ldrb r0, [r4, #1]
	str r0, [sp, #0]
	str r5, [sp, #4]
	add r0, r4, #0
	add r2, sp, #8
	bl sub_08050E04
	add r1, r0, #0
	cmp r1, #0
	bne _08049C34
	add sp, #16
	pop {r4, r5, r6}
	pop {r0}
	bx r0
