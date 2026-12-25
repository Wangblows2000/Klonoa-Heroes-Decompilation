	thumb_func_start Entity3A_State3
Entity3A_State3:
	push {r4, r5, lr}
	sub sp, #28
	add r4, r0, #0
	add r5, r1, #0
	ldrh r1, [r5, #2]
	ldr r0, _0801C16C
	and r0, r1
	cmp r0, #0
	bne _0801C132
	ldr r0, [r4, #56]
	mov r2, #0
	ldrsh r0, [r0, r2]
	cmp r0, #0
	bgt _0801C132
	mov r0, #42
	strb r0, [r4, #3]
	mov r2, #128
	lsl r2, r2, #8
	add r0, r2, #0
	orr r0, r1
	strh r0, [r5, #2]
_0801C132:
	ldrh r1, [r5, #2]
	ldr r0, _0801C170
	and r0, r1
	cmp r0, #0
	bne _0801C17C
	ldr r0, [r4, #56]
	mov r2, #0
	ldrsh r0, [r0, r2]
	cmp r0, #0
	beq _0801C17C
	lsr r0, r1, #3
	mov r1, #1
	bic r1, r0
	add r2, sp, #24
	add r0, r4, #0
	bl sub_08024218
	cmp r0, #0
	beq _0801C174
	ldr r1, [sp, #24]
	mov r2, #3
	mov r3, #1
	bl sub_0804779C
	ldrh r1, [r5, #2]
	mov r0, #8
	orr r0, r1
	b _0801C17A
	.align 2, 0
_0801C16C:
	.4byte 0x8140
_0801C170:
	.4byte 0x8040
_0801C174:
	ldrh r1, [r5, #2]
	ldr r0, _0801C1D0
	and r0, r1
_0801C17A:
	strh r0, [r5, #2]
_0801C17C:
	ldr r1, _0801C1D4
	ldrb r0, [r4, #3]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r5, #0
	bl _call_via_r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _0801C1F4
	mov r0, #0
	str r0, [sp, #8]
	str r0, [sp, #4]
	str r0, [sp, #0]
	add r1, r4, #0
	add r1, #16
	add r2, sp, #12
	mov r0, sp
	bl sub_08053200
	add r1, r0, #0
	str r1, [sp, #24]
	add r0, r4, #4
	bl sub_080511E0
	cmp r0, #0
	bne _0801C1DC
	ldr r0, [r4, #4]
	ldr r1, [r4, #16]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #12]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [r4, #12]
	ldrh r1, [r5, #2]
	ldr r0, _0801C1D8
	and r0, r1
	b _0801C1E2
	.align 2, 0
_0801C1D0:
	.4byte 0xFFF7
_0801C1D4:
	.4byte gUnk_08250BB4
_0801C1D8:
	.4byte 0xFFFE
_0801C1DC:
	ldrh r1, [r5, #2]
	mov r0, #1
	orr r0, r1
_0801C1E2:
	strh r0, [r5, #2]
	ldrh r1, [r5, #2]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _0801C1F4
	ldr r0, [r5, #16]
	bl sub_0803F43C
_0801C1F4:
	add sp, #28
	pop {r4, r5}
	pop {r0}
	bx r0
