	thumb_func_start sub_08005ABC
sub_08005ABC:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	add r6, r1, #0
	add r2, r5, #0
	add r2, #68
	cmp r6, #1
	bne _08005AE8
	ldrh r1, [r2, #2]
	mov r3, #128
	lsl r3, r3, #5
	add r0, r3, #0
	orr r0, r1
	strh r0, [r2, #2]
	ldr r0, [r2, #12]
	add r4, r5, #0
	add r4, #47
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #2
	bl sub_080347BC
	b _08005B38
_08005AE8:
	cmp r6, #3
	bne _08005B0A
	ldrh r1, [r2, #2]
	mov r3, #128
	lsl r3, r3, #5
	add r0, r3, #0
	orr r0, r1
	strh r0, [r2, #2]
	ldr r0, [r2, #12]
	add r4, r5, #0
	add r4, #47
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #4
	bl sub_080347BC
	b _08005B38
_08005B0A:
	cmp r6, #5
	bne _08005B2C
	ldrh r1, [r2, #2]
	mov r3, #128
	lsl r3, r3, #5
	add r0, r3, #0
	orr r0, r1
	strh r0, [r2, #2]
	ldr r0, [r2, #12]
	add r4, r5, #0
	add r4, #47
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #6
	bl sub_080347BC
	b _08005B38
_08005B2C:
	ldrh r1, [r2, #2]
	ldr r0, _08005B4C
	and r0, r1
	strh r0, [r2, #2]
	add r4, r5, #0
	add r4, #47
_08005B38:
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	add r2, r6, #0
	bl sub_080347BC
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08005B4C:
	.4byte 0xEFFF
