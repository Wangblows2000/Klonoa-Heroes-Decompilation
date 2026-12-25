	thumb_func_start sub_0802F1DC
sub_0802F1DC:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r6, r0, #0
	lsl r1, r1, #16
	lsr r5, r1, #16
	add r0, #48
	ldrb r0, [r0, #0]
	mov r9, r0
	cmp r0, #255
	bne _0802F1FC
	mov r0, #128
	lsl r0, r0, #1
	mov r9, r0
_0802F1FC:
	add r0, r6, #0
	add r0, #49
	ldrb r0, [r0, #0]
	mov r8, r0
	cmp r0, #255
	bne _0802F20E
	mov r1, #128
	lsl r1, r1, #1
	mov r8, r1
_0802F20E:
	add r0, r6, #0
	add r0, #50
	ldrb r7, [r0, #0]
	cmp r7, #255
	bne _0802F21C
	mov r7, #128
	lsl r7, r7, #1
_0802F21C:
	ldrh r2, [r6, #36]
	cmp r5, r2
	bcs _0802F252
	mov r0, r9
	mul r0, r5
	ldrh r4, [r6, #36]
	add r1, r4, #0
	bl __divsi3
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r9, r0
	mov r0, r8
	mul r0, r5
	add r1, r4, #0
	bl __divsi3
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r8, r0
	add r0, r7, #0
	mul r0, r5
	add r1, r4, #0
	bl __divsi3
	lsl r0, r0, #16
	lsr r7, r0, #16
_0802F252:
	mov r5, #0
	mov r0, #248
	lsl r0, r0, #2
	mov r10, r0
	mov r1, #248
	lsl r1, r1, #7
	mov r12, r1
	add r4, r6, #0
_0802F262:
	ldr r1, [r6, #32]
	lsl r0, r5, #1
	add r0, r0, r1
	ldrh r2, [r0, #0]
	add r0, r2, #0
	mov r1, #31
	and r0, r1
	mov r3, r9
	mul r3, r0
	lsr r3, r3, #8
	add r0, r2, #0
	mov r1, r10
	and r0, r1
	lsr r0, r0, #5
	mov r1, r8
	mul r1, r0
	lsr r1, r1, #8
	mov r0, r12
	and r2, r0
	lsr r2, r2, #10
	add r0, r2, #0
	mul r0, r7
	lsr r0, r0, #8
	mov r2, #31
	and r3, r2
	lsl r1, r1, #5
	mov r2, r10
	and r1, r2
	orr r3, r1
	lsl r0, r0, #10
	mov r1, r12
	and r0, r1
	orr r3, r0
	strh r3, [r4, #0]
	add r4, #2
	add r5, #1
	cmp r5, #15
	ble _0802F262
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
