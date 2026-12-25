	thumb_func_start sub_08027E00
sub_08027E00:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r6, r0, #0
	lsl r1, r1, #16
	lsr r7, r1, #16
	lsl r2, r2, #16
	lsr r2, r2, #16
	mov r8, r2
	mov r2, #0
	ldr r0, _08027ED4
	ldr r1, [r0, #0]
	mov r4, #20
	ldrsh r3, [r1, r4]
	add r5, r0, #0
	cmp r2, r3
	bge _08027E48
	ldr r0, [r1, #36]
	ldr r0, [r0, #0]
	cmp r6, r0
	beq _08027E3E
	add r4, r1, #0
_08027E2C:
	add r2, #1
	cmp r2, r3
	bge _08027E48
	ldr r0, [r4, #36]
	lsl r1, r2, #4
	add r1, r1, r0
	ldr r0, [r1, #0]
	cmp r6, r0
	bne _08027E2C
_08027E3E:
	ldr r0, [r5, #0]
	mov r1, #20
	ldrsh r0, [r0, r1]
	cmp r2, r0
	blt _08027ECA
_08027E48:
	ldr r0, _08027ED8
	add r1, r6, #0
	bl sub_08027D24
	add r4, r0, #0
	ldr r5, _08027ED4
	ldr r1, [r5, #0]
	mov r2, #20
	ldrsh r0, [r1, r2]
	lsl r0, r0, #4
	ldr r2, [r1, #36]
	add r2, r2, r0
	str r6, [r2, #0]
	ldrb r0, [r4, #0]
	lsr r0, r0, #1
	sub r0, r7, r0
	mov r3, #0
	strh r0, [r2, #4]
	ldrb r0, [r4, #1]
	lsr r0, r0, #1
	mov r6, r8
	sub r0, r6, r0
	strh r0, [r2, #6]
	ldrb r0, [r4, #2]
	lsl r0, r0, #8
	strh r0, [r2, #8]
	ldrb r0, [r4, #3]
	lsl r0, r0, #8
	strh r0, [r2, #10]
	mov r6, #128
	lsl r6, r6, #1
	add r0, r6, #0
	ldrh r1, [r1, #28]
	add r0, r0, r1
	ldr r6, _08027EDC
	add r1, r6, #0
	and r0, r1
	mov r6, #128
	lsl r6, r6, #4
	add r1, r6, #0
	orr r0, r1
	strh r0, [r2, #12]
	ldrb r0, [r4, #5]
	strb r0, [r2, #14]
	strb r3, [r2, #15]
	ldr r1, [r5, #0]
	ldrh r0, [r1, #20]
	add r0, #1
	strh r0, [r1, #20]
	mov r2, #28
	ldrsh r0, [r1, r2]
	lsl r0, r0, #5
	ldr r1, [r1, #44]
	add r1, r1, r0
	add r0, r4, #0
	add r0, #48
	ldrb r2, [r4, #4]
	lsl r2, r2, #3
	bl CpuFastSet
	ldr r1, [r5, #0]
	ldrh r0, [r1, #28]
	ldrb r4, [r4, #4]
	add r0, r0, r4
	strh r0, [r1, #28]
_08027ECA:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08027ED4:
	.4byte gUnk_03000000
_08027ED8:
	.4byte 0x344A424F
_08027EDC:
	.4byte 0x3FF
