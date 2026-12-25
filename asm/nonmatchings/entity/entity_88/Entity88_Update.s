	thumb_func_start Entity88_Update
Entity88_Update:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r0, [r4, #72]
	mov r5, #128
	lsl r5, r5, #8
	and r0, r5
	cmp r0, #0
	bne _0800448C
	add r0, r4, #0
	mov r1, #1
	mov r2, #0
	bl sub_08024218
	cmp r0, #0
	beq _0800448C
	ldr r0, [r4, #72]
	orr r0, r5
	str r0, [r4, #72]
_0800448C:
	ldr r1, _080044C0
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r1, [r0, #0]
	add r0, r4, #0
	bl _call_via_r1
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _080044BA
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
_080044BA:
	pop {r4, r5}
	pop {r0}
	bx r0
_080044C0:
	.4byte gUnk_08250160
