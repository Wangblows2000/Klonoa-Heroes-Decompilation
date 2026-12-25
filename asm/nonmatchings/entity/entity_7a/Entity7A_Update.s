	thumb_func_start Entity7A_Update
Entity7A_Update:
	push {r4, r5, r6, lr}
	sub sp, #4
	add r4, r0, #0
	ldr r6, [r4, #68]
	ldrh r1, [r6, #0]
	ldr r0, _0801CAC4
	cmp r1, r0
	bne _0801CB06
	ldr r0, [r4, #76]
	lsr r0, r0, #3
	mov r1, #1
	bic r1, r0
	add r0, r4, #0
	mov r2, sp
	bl sub_08024218
	add r5, r0, #0
	cmp r5, #0
	beq _0801CAC8
	ldrb r0, [r4, #2]
	cmp r0, #1
	bls _0801CAB0
	add r0, r6, #0
	bl sub_080066B8
	str r0, [sp, #0]
_0801CAB0:
	ldr r1, [sp, #0]
	add r0, r5, #0
	mov r2, #3
	mov r3, #1
	bl sub_0804779C
	ldr r0, [r4, #76]
	mov r1, #8
	orr r0, r1
	b _0801CAD0
_0801CAC4:
	.4byte 0x7503
_0801CAC8:
	ldr r0, [r4, #76]
	mov r1, #9
	neg r1, r1
	and r0, r1
_0801CAD0:
	str r0, [r4, #76]
	ldr r1, _0801CB1C
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r1, [r0, #0]
	add r0, r4, #0
	bl _call_via_r1
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _0801CB6A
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
	ldr r0, [r6, #72]
	cmp r0, #0
	bgt _0801CB20
_0801CB06:
	ldr r0, [r4, #56]
	bl sub_080526B4
	ldr r0, [r4, #52]
	bl sub_080344B0
	add r0, r4, #0
	bl sub_08052FE0
	b _0801CB6A
	.align 2, 0
_0801CB1C:
	.4byte gUnk_08250C90
_0801CB20:
	ldr r0, [r4, #80]
	cmp r0, #0
	beq _0801CB2E
	mov r0, #0
	str r0, [r4, #80]
	mov r0, #3
	strb r0, [r4, #2]
_0801CB2E:
	add r0, r4, #0
	bl sub_080066B8
	add r1, r4, #0
	add r1, #47
	strb r0, [r1, #0]
	ldr r1, [r4, #56]
	ldrh r2, [r1, #44]
	mov r3, #44
	ldrsh r0, [r1, r3]
	cmp r0, #0
	beq _0801CB4A
	sub r0, r2, #1
	strh r0, [r1, #44]
_0801CB4A:
	mov r2, #0
	ldrsh r0, [r1, r2]
	cmp r0, #0
	bgt _0801CB6A
	ldrb r0, [r4, #1]
	bl sub_08025158
	ldr r0, [r4, #56]
	bl sub_080526B4
	ldr r0, [r4, #52]
	bl sub_080344B0
	add r0, r4, #0
	bl sub_08052FE0
_0801CB6A:
	add sp, #4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
