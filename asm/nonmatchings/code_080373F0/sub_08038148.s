	thumb_func_start sub_08038148
sub_08038148:
	push {r4, lr}
	add r4, r0, #0
	ldr r1, _080381D4
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r1, [r0, #0]
	add r0, r4, #0
	bl _call_via_r1
	ldr r0, [r4, #48]
	mov r1, #2
	and r0, r1
	cmp r0, #0
	beq _08038190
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
_08038190:
	ldr r1, [r4, #28]
	cmp r1, #0
	beq _080381A8
	ldr r0, [r4, #16]
	mul r0, r1
	cmp r0, #0
	blt _080381A8
	mov r0, #0
	str r0, [r4, #16]
	str r0, [r4, #28]
	str r0, [r4, #24]
	str r0, [r4, #36]
_080381A8:
	ldr r1, [r4, #36]
	cmp r1, #0
	beq _080381C0
	ldr r0, [r4, #24]
	mul r0, r1
	cmp r0, #0
	blt _080381C0
	mov r0, #0
	str r0, [r4, #16]
	str r0, [r4, #28]
	str r0, [r4, #24]
	str r0, [r4, #36]
_080381C0:
	ldr r0, [r4, #8]
	cmp r0, #0
	bge _080381CE
	mov r0, #0
	str r0, [r4, #8]
	str r0, [r4, #20]
	str r0, [r4, #32]
_080381CE:
	pop {r4}
	pop {r0}
	bx r0
_080381D4:
	.4byte gUnk_082516F4
