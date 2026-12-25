	thumb_func_start Entity59_Update
Entity59_Update:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #28
	add r5, r0, #0
	ldr r0, [r5, #68]
	mov r8, r0
	ldr r7, [r5, #72]
	add r0, r7, #0
	add r0, #68
	ldrh r1, [r0, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	beq _08013762
	ldr r0, [r5, #76]
	mov r1, #128
	lsl r1, r1, #7
	orr r0, r1
	str r0, [r5, #76]
_08013762:
	ldr r1, [r5, #76]
	mov r0, #192
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _0801379E
	lsr r0, r1, #5
	mov r1, #1
	bic r1, r0
	add r2, sp, #24
	add r0, r5, #0
	bl sub_08024218
	cmp r0, #0
	beq _08013794
	ldr r1, [sp, #24]
	add r0, r5, #0
	mov r2, #1
	mov r3, #1
	bl sub_08024D84
	ldr r0, [r5, #76]
	mov r1, #32
	orr r0, r1
	b _0801379C
_08013794:
	ldr r0, [r5, #76]
	mov r1, #33
	neg r1, r1
	and r0, r1
_0801379C:
	str r0, [r5, #76]
_0801379E:
	ldr r1, [r5, #16]
	ldr r0, [r5, #28]
	add r2, r1, r0
	str r2, [sp, #0]
	ldr r1, [r5, #24]
	ldr r0, [r5, #36]
	add r4, r1, r0
	str r4, [sp, #8]
	ldr r0, [r7, #4]
	ldr r1, [r5, #4]
	sub r0, r0, r1
	cmp r0, #0
	bge _080137BA
	add r0, #31
_080137BA:
	asr r0, r0, #5
	add r0, r0, r2
	add r3, r1, r0
	str r3, [r5, #4]
	ldr r0, [r7, #12]
	ldr r2, [r5, #12]
	sub r0, r0, r2
	cmp r0, #0
	bge _080137CE
	add r0, #31
_080137CE:
	asr r1, r0, #5
	add r1, r1, r4
	add r1, r2, r1
	str r1, [r5, #12]
	add r6, sp, #12
	ldr r0, [r7, #4]
	sub r0, r0, r3
	str r0, [sp, #12]
	ldr r0, [r7, #12]
	sub r0, r0, r1
	str r0, [r6, #8]
	mov r4, #128
	lsl r4, r4, #5
	add r0, r6, #0
	add r1, r4, #0
	bl sub_080077F4
	cmp r0, r4
	ble _08013804
	ldr r0, [r7, #4]
	ldr r1, [sp, #12]
	sub r0, r0, r1
	str r0, [r5, #4]
	ldr r0, [r7, #12]
	ldr r1, [r6, #8]
	sub r0, r0, r1
	str r0, [r5, #12]
_08013804:
	add r0, r5, #0
	add r0, #28
	mov r1, #128
	lsl r1, r1, #4
	mov r2, #32
	bl sub_08007840
	mov r4, #0
	mov r1, r8
	ldrb r0, [r1, #0]
	cmp r0, #3
	bne _08013828
	mov r1, r8
	ldrb r0, [r1, #1]
	cmp r0, #62
	beq _0801382C
	cmp r0, #154
	beq _0801382C
_08013828:
	mov r4, #1
	b _0801383C
_0801382C:
	mov r0, r8
	add r0, #75
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _08013838
	mov r4, #2
_08013838:
	cmp r4, #0
	beq _08013864
_0801383C:
	bl sub_08025044
	cmp r0, #0
	bne _08013852
	cmp r4, #1
	bne _08013852
	add r1, r5, #4
	ldrb r2, [r5, #1]
	add r0, r5, #0
	bl sub_0804E360
_08013852:
	ldr r0, [r5, #56]
	bl sub_080526B4
	ldr r0, [r5, #52]
	bl sub_080344B0
	add r0, r5, #0
	bl sub_08052FE0
_08013864:
	add sp, #28
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
