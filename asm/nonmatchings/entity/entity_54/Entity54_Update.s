	thumb_func_start Entity54_Update
Entity54_Update:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r0, [r4, #76]
	mov r5, #1
	add r1, r5, #0
	bic r1, r0
	add r0, r4, #0
	mov r2, #0
	bl sub_08024218
	cmp r0, #0
	beq _0801F1BE
	ldr r0, [r4, #76]
	orr r0, r5
	b _0801F1C6
_0801F1BE:
	ldr r0, [r4, #76]
	mov r1, #2
	neg r1, r1
	and r0, r1
_0801F1C6:
	str r0, [r4, #76]
	ldr r0, [r4, #4]
	ldr r3, [r4, #16]
	add r0, r0, r3
	str r0, [r4, #4]
	ldr r0, [r4, #8]
	ldr r2, [r4, #20]
	add r0, r0, r2
	str r0, [r4, #8]
	ldr r0, [r4, #12]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [r4, #12]
	ldr r0, [r4, #28]
	add r3, r3, r0
	str r3, [r4, #16]
	ldr r0, [r4, #32]
	add r2, r2, r0
	str r2, [r4, #20]
	ldr r0, [r4, #36]
	add r1, r1, r0
	str r1, [r4, #24]
	ldr r0, [r4, #68]
	sub r0, #1
	str r0, [r4, #68]
	cmp r0, #0
	bgt _0801F210
	ldr r0, [r4, #56]
	bl sub_080526B4
	ldr r0, [r4, #52]
	bl sub_080344B0
	add r0, r4, #0
	bl sub_08052FE0
	b _0801F22C
_0801F210:
	ldr r1, [r4, #56]
	mov r2, #0
	ldrsh r0, [r1, r2]
	cmp r0, #0
	bgt _0801F22C
	add r0, r1, #0
	bl sub_080526B4
	ldr r0, [r4, #52]
	bl sub_080344B0
	add r0, r4, #0
	bl sub_08052FE0
_0801F22C:
	pop {r4, r5}
	pop {r0}
	bx r0
