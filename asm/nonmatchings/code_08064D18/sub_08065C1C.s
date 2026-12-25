	thumb_func_start sub_08065C1C
sub_08065C1C:
	push {r4, r5, r6, r7, lr}
	mov r12, r0
	lsl r1, r1, #24
	lsr r6, r1, #24
	lsl r7, r2, #24
	cmp r6, #178
	bls _08065C30
	mov r6, #178
	mov r7, #255
	lsl r7, r7, #24
_08065C30:
	ldr r3, _08065C78
	add r0, r6, r3
	ldrb r5, [r0, #0]
	ldr r4, _08065C7C
	mov r2, #15
	add r0, r5, #0
	and r0, r2
	lsl r0, r0, #2
	add r0, r0, r4
	lsr r1, r5, #4
	ldr r5, [r0, #0]
	lsr r5, r1
	add r0, r6, #1
	add r0, r0, r3
	ldrb r1, [r0, #0]
	add r0, r1, #0
	and r0, r2
	lsl r0, r0, #2
	add r0, r0, r4
	lsr r1, r1, #4
	ldr r0, [r0, #0]
	lsr r0, r1
	mov r1, r12
	ldr r4, [r1, #4]
	sub r0, r0, r5
	add r1, r7, #0
	bl sub_08065000
	add r1, r0, #0
	add r1, r5, r1
	add r0, r4, #0
	bl sub_08065000
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08065C78:
	.4byte gUnk_0806AC18
_08065C7C:
	.4byte gUnk_0806ACCC
