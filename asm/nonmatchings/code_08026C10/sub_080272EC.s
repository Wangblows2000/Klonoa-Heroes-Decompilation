	thumb_func_start sub_080272EC
sub_080272EC:
	push {r4, r5, lr}
	sub sp, #12
	add r4, r0, #0
	ldr r0, [r4, #36]
	ldr r1, [r4, #48]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r4, #40]
	str r0, [sp, #4]
	ldr r0, [r4, #44]
	ldr r1, [r4, #56]
	add r0, r0, r1
	str r0, [sp, #8]
	add r1, r4, #0
	add r1, #114
	mov r2, #0
	ldrsh r0, [r1, r2]
	cmp r0, #0
	beq _0802732E
	ldr r0, [r4, #84]
	mov r2, #0
	ldrsh r1, [r1, r2]
	bl sub_08034B2C
	ldr r0, [r4, #84]
	add r1, r4, #0
	add r1, #32
	mov r2, #0
	ldrsb r2, [r1, r2]
	mov r1, sp
	bl sub_080350BC
	b _08027344
_0802732E:
	mov r1, #144
	lsl r1, r1, #5
	add r0, r4, r1
	ldr r2, [r0, #0]
	cmp r2, #0
	beq _08027344
	add r1, #4
	add r0, r4, r1
	mov r1, sp
	bl _call_via_r2
_08027344:
	ldr r0, [r4, #88]
	add r1, r4, #0
	add r1, #72
	add r5, r4, #0
	add r5, #33
	mov r2, #0
	ldrsb r2, [r5, r2]
	bl sub_08035B0C
	ldr r0, [r4, #88]
	bl sub_08034824
	cmp r0, #0
	beq _0802736A
	ldrb r0, [r5, #0]
	add r0, #1
	mov r1, #7
	and r0, r1
	strb r0, [r5, #0]
_0802736A:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
