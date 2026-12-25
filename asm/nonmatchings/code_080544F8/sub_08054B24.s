	thumb_func_start sub_08054B24
sub_08054B24:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	ldr r0, _08054BC8
	ldrh r1, [r0, #0]
	ldr r2, _08054BCC
	add r0, r2, #0
	add r4, r0, #0
	eor r4, r1
	ldr r0, _08054BD0
	ldrh r3, [r0, #8]
	ldrh r1, [r0, #10]
	ldrh r1, [r0, #16]
	mov r10, r1
	ldrh r1, [r0, #18]
	add r2, r1, #1
	strh r2, [r0, #18]
	lsl r1, r1, #16
	lsr r1, r1, #16
	mov r9, r1
	ldrh r2, [r0, #20]
	mov r8, r2
	add r5, r0, #0
	add r5, #24
	ldrh r1, [r0, #8]
	strh r4, [r0, #8]
	add r1, r4, #0
	bic r1, r3
	ldrh r2, [r0, #10]
	strh r1, [r0, #10]
	bic r3, r4
	ldrh r1, [r0, #14]
	strh r3, [r0, #14]
	ldrh r1, [r0, #10]
	ldrh r2, [r0, #12]
	strh r1, [r0, #12]
	mov r6, #0
	mov r2, #1
	add r7, r0, #0
_08054B78:
	add r0, r4, #0
	and r0, r2
	cmp r0, #0
	beq _08054B84
	ldrh r0, [r5, #0]
	add r0, #1
_08054B84:
	strh r0, [r5, #0]
	mov r0, r9
	mov r1, r8
	str r2, [sp, #0]
	bl __umodsi3
	lsl r0, r0, #16
	ldr r2, [sp, #0]
	cmp r0, #0
	bne _08054BAA
	ldrh r0, [r5, #0]
	cmp r0, r10
	bls _08054BAA
	add r0, r2, #0
	lsl r0, r6
	ldrh r1, [r7, #12]
	orr r0, r1
	ldrh r1, [r7, #12]
	strh r0, [r7, #12]
_08054BAA:
	add r0, r6, #1
	lsl r0, r0, #16
	lsr r6, r0, #16
	lsr r4, r4, #1
	add r5, #2
	cmp r6, #15
	bls _08054B78
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08054BC8:
	.4byte 0x4000130
_08054BCC:
	.4byte 0x3FF
_08054BD0:
	.4byte gUnk_03005F60
