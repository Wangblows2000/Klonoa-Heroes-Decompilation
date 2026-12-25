	thumb_func_start Entity3F_Update
Entity3F_Update:
	push {r4, r5, lr}
	sub sp, #4
	add r5, r0, #0
	add r4, r5, #0
	add r4, #68
	ldrh r1, [r4, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _08010FDE
	lsr r0, r1, #3
	mov r1, #1
	bic r1, r0
	add r0, r5, #0
	mov r2, sp
	bl sub_08024218
	cmp r0, #0
	beq _08010FD6
	ldr r1, [sp, #0]
	mov r2, #2
	mov r3, #1
	bl sub_0804779C
	ldrh r1, [r4, #2]
	mov r0, #8
	orr r0, r1
	b _08010FDC
_08010FD6:
	ldrh r1, [r4, #2]
	ldr r0, _08011014
	and r0, r1
_08010FDC:
	strh r0, [r4, #2]
_08010FDE:
	ldr r1, _08011018
	ldrb r0, [r5, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r5, #0
	add r1, r4, #0
	bl _call_via_r2
	ldrb r0, [r5, #0]
	cmp r0, #0
	beq _08011034
	ldrh r0, [r4, #2]
	mov r1, #2
	and r1, r0
	lsl r1, r1, #16
	lsr r1, r1, #16
	add r0, r5, #0
	bl sub_080244D4
	cmp r0, #0
	beq _0801101C
	ldrh r1, [r4, #2]
	mov r0, #2
	orr r0, r1
	b _08011022
	.align 2, 0
_08011014:
	.4byte 0xFFF7
_08011018:
	.4byte gUnk_08250714
_0801101C:
	ldrh r1, [r4, #2]
	ldr r0, _0801103C
	and r0, r1
_08011022:
	strh r0, [r4, #2]
	ldr r1, [r5, #56]
	ldrh r2, [r1, #44]
	mov r3, #44
	ldrsh r0, [r1, r3]
	cmp r0, #0
	beq _08011034
	sub r0, r2, #1
	strh r0, [r1, #44]
_08011034:
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
_0801103C:
	.4byte 0xFFFD
