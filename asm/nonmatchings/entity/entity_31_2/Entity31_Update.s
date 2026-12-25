	thumb_func_start Entity31_Update
Entity31_Update:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r4, r0, #0
	ldr r1, _08021894
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r1, [r0, #0]
	add r0, r4, #0
	bl _call_via_r1
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _08021908
	add r0, r4, #0
	add r0, #16
	bl sub_08007A34
	mov r1, sp
	mov r2, #16
	mov r3, #1
	bl sub_08027B50
	ldr r1, [r4, #4]
	ldr r0, [r4, #16]
	add r1, r1, r0
	ldr r0, [sp, #0]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r2, [r4, #12]
	ldr r1, [r4, #24]
	add r2, r2, r1
	ldr r1, [sp, #8]
	add r1, r1, r2
	str r1, [sp, #8]
	bl sub_08006ED4
	cmp r0, #0
	bne _08021898
	ldr r0, [r4, #4]
	ldr r1, [r4, #16]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #8]
	ldr r1, [r4, #20]
	add r0, r0, r1
	str r0, [r4, #8]
	ldr r0, [r4, #12]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [r4, #12]
	ldr r0, [r4, #76]
	mov r1, #2
	neg r1, r1
	and r0, r1
	b _0802189E
_08021894:
	.4byte gUnk_08250E00
_08021898:
	ldr r0, [r4, #76]
	mov r1, #1
	orr r0, r1
_0802189E:
	str r0, [r4, #76]
	ldr r1, [r4, #76]
	mov r5, #2
	and r1, r5
	add r0, r4, #0
	bl sub_080244D4
	cmp r0, #0
	beq _080218B6
	ldr r0, [r4, #76]
	orr r0, r5
	b _080218BE
_080218B6:
	ldr r0, [r4, #76]
	mov r1, #3
	neg r1, r1
	and r0, r1
_080218BE:
	str r0, [r4, #76]
	ldr r2, [r4, #76]
	mov r5, #128
	lsl r5, r5, #8
	and r2, r5
	cmp r2, #0
	bne _08021908
	ldr r1, [r4, #56]
	ldrh r3, [r1, #44]
	mov r6, #44
	ldrsh r0, [r1, r6]
	cmp r0, #0
	beq _080218DC
	sub r0, r3, #1
	strh r0, [r1, #44]
_080218DC:
	mov r3, #0
	ldrsh r0, [r1, r3]
	cmp r0, #0
	bgt _080218F0
	strh r2, [r1, #44]
	ldr r0, [r4, #76]
	orr r0, r5
	str r0, [r4, #76]
	mov r0, #8
	strb r0, [r4, #2]
_080218F0:
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _08021908
	ldr r0, [r4, #76]
	orr r0, r5
	str r0, [r4, #76]
	add r0, r4, #0
	bl sub_08024E68
_08021908:
	add sp, #12
	pop {r4, r5, r6}
	pop {r0}
	bx r0
