	thumb_func_start Entity3A_State1
Entity3A_State1:
	push {r4, r5, lr}
	sub sp, #28
	add r5, r0, #0
	add r4, r1, #0
	ldrh r1, [r4, #2]
	ldr r0, _0801A6B4
	and r0, r1
	cmp r0, #0
	bne _0801A6C0
	lsr r0, r1, #3
	mov r1, #1
	bic r1, r0
	add r2, sp, #24
	add r0, r5, #0
	bl sub_08024218
	cmp r0, #0
	beq _0801A6B8
	ldr r1, [sp, #24]
	mov r2, #2
	mov r3, #1
	bl sub_0804779C
	ldrh r1, [r4, #2]
	mov r0, #8
	orr r0, r1
	b _0801A6BE
	.align 2, 0
_0801A6B4:
	.4byte 0x8010
_0801A6B8:
	ldrh r1, [r4, #2]
	ldr r0, _0801A714
	and r0, r1
_0801A6BE:
	strh r0, [r4, #2]
_0801A6C0:
	ldr r1, _0801A718
	ldrb r0, [r5, #3]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r5, #0
	add r1, r4, #0
	bl _call_via_r2
	ldrb r0, [r5, #0]
	cmp r0, #0
	beq _0801A768
	mov r0, #0
	str r0, [sp, #8]
	str r0, [sp, #4]
	str r0, [sp, #0]
	add r1, r5, #0
	add r1, #16
	add r2, sp, #12
	mov r0, sp
	bl sub_08053200
	add r1, r0, #0
	str r1, [sp, #24]
	add r0, r5, #4
	bl sub_080511E0
	cmp r0, #0
	bne _0801A720
	ldr r0, [r5, #4]
	ldr r1, [r5, #16]
	add r0, r0, r1
	str r0, [r5, #4]
	ldr r0, [r5, #12]
	ldr r1, [r5, #24]
	add r0, r0, r1
	str r0, [r5, #12]
	ldrh r1, [r4, #2]
	ldr r0, _0801A71C
	and r0, r1
	b _0801A726
	.align 2, 0
_0801A714:
	.4byte 0xFFF7
_0801A718:
	.4byte gUnk_08250AF0
_0801A71C:
	.4byte 0xFFFE
_0801A720:
	ldrh r1, [r4, #2]
	mov r0, #1
	orr r0, r1
_0801A726:
	strh r0, [r4, #2]
	ldrh r1, [r4, #6]
	mov r2, #6
	ldrsh r0, [r4, r2]
	cmp r0, #0
	ble _0801A736
	sub r0, r1, #1
	strh r0, [r4, #6]
_0801A736:
	ldrh r1, [r4, #2]
	mov r2, #128
	lsl r2, r2, #8
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	bne _0801A762
	ldr r0, [r5, #56]
	mov r3, #0
	ldrsh r0, [r0, r3]
	cmp r0, #0
	bgt _0801A768
	add r0, r2, #0
	orr r0, r1
	strh r0, [r4, #2]
	mov r0, #22
	strb r0, [r5, #3]
	bl sub_08024060
	bl sub_08023FEC
	b _0801A768
_0801A762:
	add r0, r4, #0
	bl sub_08019CDC
_0801A768:
	add sp, #28
	pop {r4, r5}
	pop {r0}
	bx r0
