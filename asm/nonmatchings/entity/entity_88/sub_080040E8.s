	thumb_func_start sub_080040E8
sub_080040E8:
	push {r4, r5, r6, lr}
	sub sp, #8
	add r5, r0, #0
	add r6, r1, #0
	ldrb r0, [r5, #2]
	cmp r0, #0
	beq _08004176
	ldr r4, [r5, #68]
	ldr r3, [r5, #72]
	ldr r1, [r5, #80]
	mov r0, #1
	neg r0, r0
	cmp r1, r0
	bne _08004140
	cmp r3, #0
	beq _0800411C
	ldr r1, [r4, #12]
	ldr r0, [r4, #8]
	sub r1, r1, r0
	ldr r0, [r3, #12]
	ldr r2, [r3, #8]
	sub r0, r0, r2
	sub r1, r1, r0
	ldr r0, [r4, #4]
	ldr r2, [r3, #4]
	b _0800412E
_0800411C:
	ldr r1, [r4, #12]
	ldr r0, [r4, #8]
	sub r1, r1, r0
	ldr r0, [r5, #12]
	ldr r2, [r5, #8]
	sub r0, r0, r2
	sub r1, r1, r0
	ldr r0, [r4, #4]
	ldr r2, [r5, #4]
_0800412E:
	sub r0, r0, r2
	lsl r0, r0, #8
	asr r0, r0, #16
	lsl r1, r1, #8
	asr r1, r1, #16
	bl ArcTan2
	lsl r0, r0, #16
	lsr r1, r0, #24
_08004140:
	sub r1, #64
	mov r0, #255
	and r1, r0
	add r0, r1, #0
	mov r1, sp
	bl sub_08006BDC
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
	add r0, r6, #0
	mov r2, #0
	bl sub_08034868
	add r1, r5, #4
	add r0, r6, #0
	mov r2, #0
	bl sub_080357C8
_08004176:
	add sp, #8
	pop {r4, r5, r6}
	pop {r0}
	bx r0
