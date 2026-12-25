	thumb_func_start Entity01_Update
Entity01_Update:
	push {r4, r5, r6, r7, lr}
	sub sp, #28
	add r4, r0, #0
	add r5, r4, #0
	add r5, #68
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _080197EA
	add r2, sp, #24
	add r0, r4, #0
	mov r1, #0
	bl sub_08024218
	cmp r0, #0
	beq _080197EA
	ldr r1, [sp, #24]
	mov r2, #2
	mov r3, #1
	bl sub_0804779C
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	ble _080197EA
	ldr r1, [sp, #24]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r4, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D98
_080197EA:
	ldr r1, _0801985C
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r5, #0
	bl _call_via_r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _080198EC
	ldr r0, [r4, #16]
	ldr r1, [r4, #28]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r4, #20]
	ldr r1, [r4, #32]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r4, #24]
	ldr r1, [r4, #36]
	add r0, r0, r1
	str r0, [sp, #8]
	add r2, sp, #12
	mov r0, #0
	str r0, [sp, #12]
	str r0, [r2, #4]
	str r0, [r2, #8]
	add r0, r2, #0
	mov r1, sp
	bl sub_08053200
	add r1, r0, #0
	str r1, [sp, #24]
	add r0, r4, #4
	bl sub_080511E0
	cmp r0, #0
	bne _08019864
	ldr r0, [r4, #4]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #8]
	ldr r1, [sp, #4]
	add r0, r0, r1
	str r0, [r4, #8]
	ldr r0, [r4, #12]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r4, #12]
	ldrh r1, [r5, #2]
	ldr r0, _08019860
	and r0, r1
	b _0801986A
	.align 2, 0
_0801985C:
	.4byte gUnk_08250AAC
_08019860:
	.4byte 0xFFFE
_08019864:
	ldrh r1, [r5, #2]
	mov r0, #1
	orr r0, r1
_0801986A:
	strh r0, [r5, #2]
	add r0, r4, #0
	add r0, #28
	mov r1, #32
	bl sub_08024DB8
	ldrh r0, [r5, #2]
	mov r1, #2
	and r1, r0
	lsl r1, r1, #16
	lsr r1, r1, #16
	add r0, r4, #0
	bl sub_080244D4
	cmp r0, #0
	beq _08019892
	ldrh r1, [r5, #2]
	mov r0, #2
	orr r0, r1
	b _08019898
_08019892:
	ldrh r1, [r5, #2]
	ldr r0, _080198F4
	and r0, r1
_08019898:
	strh r0, [r5, #2]
	ldrh r1, [r5, #2]
	mov r6, #128
	lsl r6, r6, #8
	add r0, r6, #0
	and r0, r1
	lsl r0, r0, #16
	lsr r3, r0, #16
	cmp r3, #0
	bne _080198EC
	ldr r1, [r4, #56]
	ldrh r2, [r1, #44]
	mov r7, #44
	ldrsh r0, [r1, r7]
	cmp r0, #0
	beq _080198BC
	sub r0, r2, #1
	strh r0, [r1, #44]
_080198BC:
	mov r2, #0
	ldrsh r0, [r1, r2]
	cmp r0, #0
	bgt _080198D2
	mov r0, #16
	strb r0, [r4, #2]
	strh r3, [r1, #44]
	ldrh r1, [r5, #2]
	add r0, r6, #0
	orr r0, r1
	strh r0, [r5, #2]
_080198D2:
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _080198EC
	ldrh r1, [r5, #2]
	add r0, r6, #0
	orr r0, r1
	strh r0, [r5, #2]
	add r0, r4, #0
	bl sub_080009A0
_080198EC:
	add sp, #28
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_080198F4:
	.4byte 0xFFFD
