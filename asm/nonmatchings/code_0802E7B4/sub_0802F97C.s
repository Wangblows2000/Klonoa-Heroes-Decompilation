	thumb_func_start sub_0802F97C
sub_0802F97C:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	mov r8, r0
	add r6, r1, #0
	ldr r4, _0802F9BC
	add r0, #180
	ldr r0, [r0, #0]
	str r0, [r4, #0]
	mov r1, #205
	lsl r1, r1, #2
	add r0, r6, r1
	mov r1, #0
	bl sub_0802CC6C
	lsl r0, r0, #16
	lsr r5, r0, #16
	add r7, r5, #0
	ldr r0, [r4, #0]
	mov r1, #2
	ldrsh r0, [r0, r1]
	cmp r0, #0
	bne _0802F9C0
	mov r1, #128
	lsl r1, r1, #4
	add r0, r1, #0
	orr r5, r0
	add r0, r6, #0
	bl sub_0802F7CC
	b _0802F9C4
	.align 2, 0
_0802F9BC:
	.4byte gUnk_03000038
_0802F9C0:
	ldr r0, _0802F9EC
	and r5, r0
_0802F9C4:
	cmp r7, r5
	beq _0802F9D6
	mov r1, #205
	lsl r1, r1, #2
	add r0, r6, r1
	mov r1, #0
	add r2, r5, #0
	bl sub_0802CC54
_0802F9D6:
	mov r1, r8
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #4
	str r0, [r1, #0]
	mov r0, #1
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_0802F9EC:
	.4byte 0xF7FF
