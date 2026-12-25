	thumb_func_start Entity3F_State4_Sub4
Entity3F_State4_Sub4:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldrh r1, [r4, #2]
	mov r0, #128
	lsl r0, r0, #6
	and r0, r1
	cmp r0, #0
	beq _080105DC
	add r0, r4, #0
	bl sub_0800F37C
	cmp r0, #0
	beq _08010632
	ldrb r0, [r0, #5]
	cmp r0, #4
	bne _08010632
	mov r0, #5
	strb r0, [r5, #3]
	mov r0, #240
	strh r0, [r4, #12]
	bl sub_08054DF8
	mov r1, #1
	and r1, r0
	cmp r1, #0
	bne _08010606
	b _08010610
_080105DC:
	ldrb r0, [r4, #5]
	cmp r0, #4
	bne _08010620
	bl sub_08054DF8
	mov r1, #255
	and r0, r1
	mov r1, #150
	lsl r1, r1, #1
	add r0, r0, r1
	strh r0, [r4, #0]
	mov r0, #240
	strh r0, [r4, #12]
	mov r0, #5
	strb r0, [r5, #3]
	bl sub_08054DF8
	mov r1, #1
	and r1, r0
	cmp r1, #0
	beq _08010610
_08010606:
	ldrh r0, [r4, #2]
	mov r1, #32
	orr r0, r1
	strh r0, [r4, #2]
	b _08010632
_08010610:
	ldrh r1, [r4, #2]
	ldr r0, _0801061C
	and r0, r1
	strh r0, [r4, #2]
	b _08010632
	.align 2, 0
_0801061C:
	.4byte 0xFFDF
_08010620:
	ldrh r0, [r4, #14]
	add r0, #2
	strh r0, [r4, #14]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #255
	ble _08010632
	mov r0, #4
	strb r0, [r4, #5]
_08010632:
	ldr r1, [r5, #52]
	mov r0, #16
	ldrsb r0, [r1, r0]
	cmp r0, #3
	bne _08010658
	add r0, r1, #0
	bl sub_08034824
	cmp r0, #0
	beq _08010658
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #0
	bl sub_080347BC
_08010658:
	add r0, r5, #0
	add r1, r4, #0
	mov r2, #0
	mov r3, #64
	bl sub_08010454
	pop {r4, r5}
	pop {r0}
	bx r0
