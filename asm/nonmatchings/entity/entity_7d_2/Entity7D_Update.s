	thumb_func_start Entity7D_Update
Entity7D_Update:
	push {r4, r5, r6, lr}
	sub sp, #4
	add r5, r0, #0
	add r4, r5, #0
	add r4, #68
	mov r1, #10
	ldrsh r0, [r4, r1]
	mov r2, #128
	lsl r2, r2, #8
	and r0, r2
	cmp r0, #0
	bne _08002F9A
	ldr r0, _08002F8C
	ldrh r1, [r0, #2]
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	bne _08002F9A
	ldrh r0, [r4, #10]
	lsr r0, r0, #2
	mov r1, #1
	bic r1, r0
	add r0, r5, #0
	mov r2, sp
	bl sub_08024218
	cmp r0, #0
	beq _08002F90
	ldr r1, [sp, #0]
	mov r2, #1
	mov r3, #1
	bl sub_0804779C
	ldrh r1, [r4, #10]
	mov r0, #4
	orr r0, r1
	b _08002F98
	.align 2, 0
_08002F8C:
	.4byte gUnk_020316C0
_08002F90:
	ldrh r1, [r4, #10]
	mov r0, #5
	neg r0, r0
	and r0, r1
_08002F98:
	strh r0, [r4, #10]
_08002F9A:
	ldr r1, _08002FF0
	ldrb r0, [r5, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r5, #0
	add r1, r4, #0
	bl _call_via_r2
	ldrb r0, [r5, #0]
	cmp r0, #0
	beq _08002FE8
	mov r3, #10
	ldrsh r2, [r4, r3]
	mov r0, #128
	lsl r0, r0, #8
	and r2, r0
	cmp r2, #0
	bne _08002FE8
	ldr r1, [r5, #56]
	ldrh r3, [r1, #44]
	mov r6, #44
	ldrsh r0, [r1, r6]
	cmp r0, #0
	beq _08002FD0
	sub r0, r3, #1
	strh r0, [r1, #44]
_08002FD0:
	mov r3, #0
	ldrsh r0, [r1, r3]
	cmp r0, #0
	bgt _08002FE8
	strh r2, [r1, #44]
	ldrh r0, [r4, #10]
	ldr r6, _08002FF4
	add r1, r6, #0
	orr r1, r0
	strh r1, [r4, #10]
	mov r0, #7
	strb r0, [r5, #2]
_08002FE8:
	add sp, #4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08002FF0:
	.4byte gUnk_082500B0
_08002FF4:
	.4byte 0xFFFF8000
