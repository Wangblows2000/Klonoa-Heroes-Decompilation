	thumb_func_start Entity39_State2
Entity39_State2:
	push {r4, r5, r6, lr}
	sub sp, #24
	add r5, r0, #0
	add r6, r1, #0
	bl sub_08009514
	ldr r1, _08009678
	ldrb r0, [r5, #3]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r5, #0
	add r1, r6, #0
	bl _call_via_r2
	ldrb r0, [r5, #0]
	cmp r0, #0
	beq _08009714
	mov r0, #0
	str r0, [sp, #8]
	str r0, [sp, #4]
	str r0, [sp, #0]
	ldr r0, [r5, #16]
	cmp r0, #0
	bne _08009650
	ldr r0, [r5, #24]
	cmp r0, #0
	beq _0800967C
_08009650:
	add r1, r5, #0
	add r1, #16
	add r4, sp, #12
	mov r0, sp
	add r2, r4, #0
	bl sub_08053200
	add r2, r0, #0
	ldr r1, [sp, #12]
	lsl r1, r1, #5
	ldr r0, [r5, #4]
	add r0, r0, r1
	str r0, [sp, #12]
	ldr r1, [r4, #8]
	lsl r1, r1, #5
	ldr r0, [r5, #12]
	add r0, r0, r1
	str r0, [r4, #8]
	add r0, r4, #0
	b _08009688
_08009678:
	.4byte gUnk_082502AC
_0800967C:
	mov r2, #0
	add r0, sp, #12
	ldr r1, [r5, #4]
	str r1, [sp, #12]
	ldr r1, [r5, #12]
	str r1, [r0, #8]
_08009688:
	add r1, r2, #0
	bl sub_080511E0
	cmp r0, #0
	bne _080096B0
	ldr r0, [r5, #4]
	ldr r1, [r5, #16]
	add r0, r0, r1
	str r0, [r5, #4]
	ldr r0, [r5, #12]
	ldr r1, [r5, #24]
	add r0, r0, r1
	str r0, [r5, #12]
	ldrh r1, [r6, #2]
	ldr r0, _080096AC
	and r0, r1
	b _080096B6
	.align 2, 0
_080096AC:
	.4byte 0xFFFE
_080096B0:
	ldrh r1, [r6, #2]
	mov r0, #1
	orr r0, r1
_080096B6:
	strh r0, [r6, #2]
	ldrh r1, [r6, #2]
	mov r0, #128
	lsl r0, r0, #5
	and r0, r1
	cmp r0, #0
	beq _080096F0
	ldrb r0, [r6, #6]
	cmp r0, #1
	bne _080096EC
	ldr r0, _080096E8
	mov r1, #40
	bl sub_08025088
	cmp r0, #0
	beq _080096D8
	str r5, [r0, #80]
_080096D8:
	mov r0, #2
	strb r0, [r6, #7]
	ldrb r0, [r6, #6]
	sub r0, #1
	strb r0, [r6, #6]
	ldrh r1, [r6, #2]
	b _080096F0
	.align 2, 0
_080096E8:
	.4byte sub_080095EC
_080096EC:
	sub r0, #1
	strb r0, [r6, #6]
_080096F0:
	mov r2, #128
	lsl r2, r2, #8
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	bne _08009714
	ldr r0, [r5, #56]
	mov r3, #0
	ldrsh r0, [r0, r3]
	cmp r0, #0
	bgt _08009714
	add r0, r2, #0
	orr r0, r1
	strh r0, [r6, #2]
	mov r0, #1
	strb r0, [r6, #7]
	mov r0, #19
	strb r0, [r5, #3]
_08009714:
	add sp, #24
	pop {r4, r5, r6}
	pop {r0}
	bx r0
