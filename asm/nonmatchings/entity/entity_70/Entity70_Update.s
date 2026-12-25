	thumb_func_start Entity70_Update
Entity70_Update:
	push {r4, r5, r6, lr}
	sub sp, #4
	add r5, r0, #0
	add r4, r5, #0
	add r4, #68
	ldrh r1, [r4, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _0800AB72
	lsr r0, r1, #3
	mov r1, #1
	bic r1, r0
	add r0, r5, #0
	mov r2, sp
	bl sub_08024218
	cmp r0, #0
	beq _0800AB6A
	ldr r1, [sp, #0]
	mov r2, #3
	mov r3, #1
	bl sub_0804779C
	ldrh r1, [r4, #2]
	mov r0, #8
	orr r0, r1
	b _0800AB70
_0800AB6A:
	ldrh r1, [r4, #2]
	ldr r0, _0800ABA0
	and r0, r1
_0800AB70:
	strh r0, [r4, #2]
_0800AB72:
	ldr r1, _0800ABA4
	ldrb r0, [r5, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r5, #0
	add r1, r4, #0
	bl _call_via_r2
	ldrb r0, [r5, #0]
	cmp r0, #0
	beq _0800ABFC
	add r0, r5, #4
	add r1, r5, #0
	add r1, #16
	bl sub_08007624
	cmp r0, #0
	bne _0800ABAC
	ldrh r1, [r4, #2]
	ldr r0, _0800ABA8
	and r0, r1
	b _0800ABB2
_0800ABA0:
	.4byte 0xFFF7
_0800ABA4:
	.4byte gUnk_082503A0
_0800ABA8:
	.4byte 0xFFFE
_0800ABAC:
	ldrh r1, [r4, #2]
	mov r0, #1
	orr r0, r1
_0800ABB2:
	strh r0, [r4, #2]
	ldrh r1, [r4, #2]
	mov r3, #128
	lsl r3, r3, #8
	add r0, r3, #0
	and r0, r1
	cmp r0, #0
	bne _0800ABFC
	ldr r1, [r5, #56]
	ldrh r2, [r1, #44]
	mov r6, #44
	ldrsh r0, [r1, r6]
	cmp r0, #0
	beq _0800ABD2
	sub r0, r2, #1
	strh r0, [r1, #44]
_0800ABD2:
	mov r2, #0
	ldrsh r0, [r1, r2]
	cmp r0, #0
	bgt _0800ABE6
	ldrh r0, [r4, #2]
	add r1, r3, #0
	orr r1, r0
	strh r1, [r4, #2]
	mov r0, #4
	strb r0, [r5, #2]
_0800ABE6:
	ldr r0, [r4, #12]
	add r0, #68
	ldrb r0, [r0, #7]
	cmp r0, #1
	bne _0800ABFC
	ldrh r0, [r4, #2]
	add r1, r3, #0
	orr r1, r0
	strh r1, [r4, #2]
	mov r0, #4
	strb r0, [r5, #2]
_0800ABFC:
	add sp, #4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
