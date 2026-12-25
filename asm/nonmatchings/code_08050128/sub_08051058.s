	thumb_func_start sub_08051058
sub_08051058:
	push {r4, r5, r6, lr}
	sub sp, #4
	add r4, r0, #0
	add r5, r1, #0
	add r6, r2, #0
	cmp r5, #0
	beq _080510AC
	cmp r4, #31
	bls _0805109C
	ldr r1, [r5, #48]
	mov r0, #128
	lsl r0, r0, #20
	and r0, r1
	cmp r0, #0
	beq _08051084
	ldr r0, [r5, #56]
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #0
	beq _080510B0
_08051080:
	mov r0, #0
	b _080510CE
_08051084:
	mov r0, #156
	lsl r0, r0, #19
	and r1, r0
	cmp r1, #0
	beq _08051080
	cmp r4, #32
	beq _080510B0
	add r0, r4, #0
	sub r0, #36
	cmp r0, #3
	bls _080510B0
	b _08051080
_0805109C:
	ldr r0, [r5, #56]
	ldr r1, [r0, #44]
	ldr r2, _080510A8
	and r1, r2
	str r1, [r0, #44]
	b _080510B4
_080510A8:
	.4byte 0xFFFFFDFF
_080510AC:
	cmp r4, #31
	bls _080510B4
_080510B0:
	mov r0, #1
	b _080510CE
_080510B4:
	ldr r0, _080510D8
	lsl r1, r4, #2
	add r1, r1, r0
	lsl r2, r3, #5
	ldr r3, [sp, #20]
	lsl r3, r3, #5
	mov r0, #1
	str r0, [sp, #0]
	ldr r4, [r1, #0]
	add r0, r5, #0
	add r1, r6, #0
	bl _call_via_r4
_080510CE:
	add sp, #4
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_080510D8:
	.4byte gUnk_08252870
