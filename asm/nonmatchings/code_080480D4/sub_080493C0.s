	thumb_func_start sub_080493C0
sub_080493C0:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r6, r0, #0
	ldr r4, [r6, #56]
	ldr r5, [r6, #80]
	ldr r0, [r4, #32]
	cmp r0, #0
	bne _080493EC
	add r0, r6, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #128
	lsl r2, r2, #16
	add r0, r6, #0
	mov r3, #0
	bl sub_0804E0D0
	cmp r0, #0
	beq _080493EC
	mov r0, #1
	str r0, [r4, #32]
_080493EC:
	ldr r0, [r6, #72]
	add r0, #1
	str r0, [r6, #72]
	add r0, r6, #0
	add r1, r5, #0
	mov r2, sp
	bl sub_08048190
	ldr r0, [sp, #0]
	ldr r1, [r6, #4]
	sub r0, r0, r1
	ldr r5, [r6, #72]
	mul r0, r5
	ldr r4, [r6, #68]
	add r1, r4, #0
	bl __divsi3
	str r0, [r6, #16]
	ldr r0, [sp, #8]
	ldr r1, [r6, #12]
	sub r0, r0, r1
	mul r0, r5
	add r1, r4, #0
	bl __divsi3
	str r0, [r6, #24]
	cmp r5, r4
	blt _0804942A
	ldrb r0, [r6, #3]
	add r0, #1
	strb r0, [r6, #3]
_0804942A:
	add sp, #12
	pop {r4, r5, r6}
	pop {r0}
	bx r0
