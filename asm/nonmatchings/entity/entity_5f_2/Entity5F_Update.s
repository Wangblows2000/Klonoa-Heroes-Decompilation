	thumb_func_start Entity5F_Update
Entity5F_Update:
	push {r4, r5, r6, lr}
	sub sp, #28
	add r4, r0, #0
	ldr r0, [r4, #76]
	lsr r0, r0, #3
	mov r1, #1
	bic r1, r0
	add r2, sp, #24
	add r0, r4, #0
	bl sub_08024218
	cmp r0, #0
	beq _08022008
	ldr r1, [sp, #24]
	mov r2, #1
	mov r3, #1
	bl sub_0804779C
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	ble _08022000
	ldr r1, [sp, #24]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r4, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D98
_08022000:
	ldr r0, [r4, #76]
	mov r1, #8
	orr r0, r1
	b _08022010
_08022008:
	ldr r0, [r4, #76]
	mov r1, #9
	neg r1, r1
	and r0, r1
_08022010:
	str r0, [r4, #76]
	ldr r1, _08022084
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r1, [r0, #0]
	add r0, r4, #0
	bl _call_via_r1
	ldrb r0, [r4, #0]
	cmp r0, #0
	bne _0802202A
	b _08022130
_0802202A:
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
	bne _08022088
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
	ldr r0, [r4, #76]
	mov r1, #2
	neg r1, r1
	and r0, r1
	b _0802208E
_08022084:
	.4byte gUnk_08250E38
_08022088:
	ldr r0, [r4, #76]
	mov r1, #1
	orr r0, r1
_0802208E:
	str r0, [r4, #76]
	add r0, r4, #0
	add r0, #28
	mov r1, #32
	bl sub_08024DB8
	ldr r0, [r4, #76]
	mov r5, #4
	and r0, r5
	cmp r0, #0
	bne _080220B4
	add r0, r4, #0
	bl sub_08024AB0
	cmp r0, #0
	beq _080220C8
	ldr r0, [r4, #76]
	orr r0, r5
	b _080220C6
_080220B4:
	add r0, r4, #0
	bl sub_08024AE0
	cmp r0, #0
	bne _080220C8
	ldr r0, [r4, #76]
	mov r1, #5
	neg r1, r1
	and r0, r1
_080220C6:
	str r0, [r4, #76]
_080220C8:
	ldr r1, [r4, #76]
	mov r5, #2
	and r1, r5
	add r0, r4, #0
	bl sub_080244D4
	cmp r0, #0
	beq _080220DE
	ldr r0, [r4, #76]
	orr r0, r5
	b _080220E6
_080220DE:
	ldr r0, [r4, #76]
	mov r1, #3
	neg r1, r1
	and r0, r1
_080220E6:
	str r0, [r4, #76]
	ldr r2, [r4, #76]
	mov r5, #128
	lsl r5, r5, #8
	and r2, r5
	cmp r2, #0
	bne _08022130
	ldr r1, [r4, #56]
	ldrh r3, [r1, #44]
	mov r6, #44
	ldrsh r0, [r1, r6]
	cmp r0, #0
	beq _08022104
	sub r0, r3, #1
	strh r0, [r1, #44]
_08022104:
	mov r3, #0
	ldrsh r0, [r1, r3]
	cmp r0, #0
	bgt _08022118
	strh r2, [r1, #44]
	ldr r0, [r4, #76]
	orr r0, r5
	str r0, [r4, #76]
	mov r0, #5
	strb r0, [r4, #2]
_08022118:
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _08022130
	ldr r0, [r4, #76]
	orr r0, r5
	str r0, [r4, #76]
	add r0, r4, #0
	bl sub_080009A0
_08022130:
	add sp, #28
	pop {r4, r5, r6}
	pop {r0}
	bx r0
