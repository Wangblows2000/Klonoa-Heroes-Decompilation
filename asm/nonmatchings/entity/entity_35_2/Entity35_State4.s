	thumb_func_start Entity35_State4
Entity35_State4:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, [r4, #68]
	sub r0, #1
	str r0, [r4, #68]
	cmp r0, #0
	bne _0801DD90
	mov r0, #1
	strb r0, [r4, #2]
	b _0801DDC4
_0801DD90:
	ldr r1, [r4, #76]
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _0801DDA8
	add r0, r4, #0
	bl sub_080066E8
	str r0, [r4, #72]
	mov r0, #5
	strb r0, [r4, #2]
	b _0801DDC4
_0801DDA8:
	mov r2, #1
	add r0, r1, #0
	and r0, r2
	cmp r0, #0
	bne _0801DDC2
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0801DDC4
	mov r0, #16
	and r1, r0
	cmp r1, #0
	bne _0801DDC4
_0801DDC2:
	strb r2, [r4, #2]
_0801DDC4:
	pop {r4}
	pop {r0}
	bx r0
