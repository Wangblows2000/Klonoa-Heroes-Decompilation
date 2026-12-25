	thumb_func_start sub_08048518
sub_08048518:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, [r4, #68]
	mov r1, #7
	and r1, r0
	add r0, #1
	str r0, [r4, #68]
	cmp r1, #0
	bne _0804853E
	add r0, r4, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #128
	lsl r2, r2, #16
	add r0, r4, #0
	mov r3, #0
	bl sub_0804E0D0
_0804853E:
	ldr r0, [r4, #72]
	cmp r0, #0
	beq _08048548
	ldr r1, [r4, #16]
	b _0804854A
_08048548:
	ldr r1, [r4, #24]
_0804854A:
	ldr r0, [r4, #76]
	mul r0, r1
	cmp r0, #0
	bgt _08048558
	ldrb r0, [r4, #3]
	add r0, #1
	b _0804856C
_08048558:
	add r0, r4, #4
	mov r1, #8
	bl sub_08051230
	cmp r0, #0
	beq _0804856E
	add r0, r4, #0
	bl sub_0803ECE8
	mov r0, #3
_0804856C:
	strb r0, [r4, #3]
_0804856E:
	pop {r4}
	pop {r0}
	bx r0
