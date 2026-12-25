	thumb_func_start Entity3F_State3
Entity3F_State3:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r6, r1, #0
	ldr r1, _0801030C
	ldrb r0, [r5, #3]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r5, #0
	add r1, r6, #0
	bl _call_via_r2
	ldrb r0, [r5, #0]
	cmp r0, #0
	beq _0801038C
	ldr r1, [r5, #56]
	ldrh r7, [r6, #2]
	mov r0, #128
	lsl r0, r0, #6
	and r0, r7
	cmp r0, #0
	beq _08010322
	mov r4, #128
	lsl r4, r4, #8
	add r0, r4, #0
	and r0, r7
	cmp r0, #0
	bne _0801034C
	add r0, r6, #0
	bl sub_0800F37C
	cmp r0, #0
	bne _08010310
	mov r0, #14
	strb r0, [r5, #3]
	ldrh r1, [r6, #2]
	add r0, r4, #0
	orr r0, r1
	b _0801034A
	.align 2, 0
_0801030C:
	.4byte gUnk_0825066C
_08010310:
	ldrb r0, [r0, #5]
	cmp r0, #1
	bne _0801034C
	mov r0, #14
	strb r0, [r5, #3]
	ldrh r1, [r6, #2]
	add r0, r4, #0
	orr r0, r1
	b _0801034A
_08010322:
	mov r0, #0
	ldrsh r4, [r1, r0]
	mov r2, #2
	ldrsh r0, [r1, r2]
	lsl r0, r0, #1
	mov r1, #3
	bl __divsi3
	cmp r4, r0
	bgt _0801034C
	mov r1, #128
	lsl r1, r1, #8
	add r0, r1, #0
	and r0, r7
	cmp r0, #0
	bne _0801034C
	mov r0, #12
	strb r0, [r5, #3]
	add r0, r1, #0
	orr r0, r7
_0801034A:
	strh r0, [r6, #2]
_0801034C:
	ldr r0, [r5, #4]
	ldr r1, [r5, #16]
	add r0, r0, r1
	ldr r1, [r5, #12]
	ldr r2, [r5, #24]
	add r1, r1, r2
	bl sub_08006ED4
	cmp r0, #0
	bne _08010384
	ldr r0, [r5, #4]
	ldr r1, [r5, #16]
	add r0, r0, r1
	str r0, [r5, #4]
	ldr r0, [r5, #8]
	ldr r1, [r5, #20]
	add r0, r0, r1
	str r0, [r5, #8]
	ldr r0, [r5, #12]
	ldr r1, [r5, #24]
	add r0, r0, r1
	str r0, [r5, #12]
	ldrh r1, [r6, #2]
	ldr r0, _08010380
	and r0, r1
	b _0801038A
_08010380:
	.4byte 0xFFFE
_08010384:
	ldrh r1, [r6, #2]
	mov r0, #1
	orr r0, r1
_0801038A:
	strh r0, [r6, #2]
_0801038C:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
