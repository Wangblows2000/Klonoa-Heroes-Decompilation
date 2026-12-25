	thumb_func_start sub_0803E238
sub_0803E238:
	push {r4, r5, r6, lr}
	add r6, r1, #0
	mov r1, #108
	mul r1, r0
	ldr r0, _0803E254
	add r4, r1, r0
	cmp r6, #5
	bhi _0803E302
	lsl r0, r6, #2
	ldr r1, _0803E258
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0803E254:
	.4byte gUnk_03003100
_0803E258:
	.4byte _0803E25C
_0803E25C:
	.4byte _0803E308
	.4byte _0803E274
	.4byte _0803E286
	.4byte _0803E298
	.4byte _0803E2B4
	.4byte _0803E2DE
_0803E274:
	mov r0, #0
	ldrsh r1, [r4, r0]
	mov r2, #2
	ldrsh r0, [r4, r2]
	cmp r1, r0
	beq _0803E302
	add r0, r4, #0
	mov r1, #30
	b _0803E2A8
_0803E286:
	mov r0, #0
	ldrsh r1, [r4, r0]
	mov r2, #2
	ldrsh r0, [r4, r2]
	cmp r1, r0
	beq _0803E302
	add r0, r4, #0
	mov r1, #60
	b _0803E2A8
_0803E298:
	mov r0, #0
	ldrsh r1, [r4, r0]
	mov r2, #2
	ldrsh r0, [r4, r2]
	cmp r1, r0
	beq _0803E302
	add r0, r4, #0
	mov r1, #100
_0803E2A8:
	bl sub_0803E1E8
	mov r0, #95
	bl m4aSongNumStart
	b _0803E30E
_0803E2B4:
	ldrb r0, [r4, #17]
	mov r1, #3
	bl sub_08053424
	cmp r0, #0
	beq _0803E302
	mov r0, #4
	ldrsh r1, [r4, r0]
	mov r2, #6
	ldrsh r0, [r4, r2]
	cmp r1, r0
	beq _0803E302
	add r0, r4, #0
	mov r1, #250
	bl sub_0803E170
	mov r0, #149
	lsl r0, r0, #2
	bl m4aSongNumStart
	b _0803E30E
_0803E2DE:
	bl sub_08058DAC
	add r4, r0, #0
	mov r5, #224
	lsl r5, r5, #24
	add r1, r5, #0
	bl sub_0803F814
	cmp r0, #0
	beq _0803E302
	add r0, r4, #0
	add r1, r5, #0
	bl sub_0803F800
	mov r0, #96
	bl m4aSongNumStart
	b _0803E30E
_0803E302:
	mov r0, #124
	bl m4aSongNumStart
_0803E308:
	mov r0, #1
	neg r0, r0
	b _0803E316
_0803E30E:
	add r0, r6, #0
	bl sub_08058E54
	mov r0, #0
_0803E316:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
