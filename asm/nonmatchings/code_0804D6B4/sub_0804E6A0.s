	thumb_func_start sub_0804E6A0
sub_0804E6A0:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	ldrb r0, [r4, #6]
	cmp r0, #8
	beq _0804E6AE
	mov r0, #0
	b _0804E708
_0804E6AE:
	mov r0, #192
	lsl r0, r0, #19
	add r7, r1, r0
	ldr r0, [r4, #20]
	add r3, r4, r0
	lsl r2, r2, #4
	mov r6, #0
	ldr r0, [r4, #16]
	cmp r6, r0
	bge _0804E706
	mov r5, #255
_0804E6C4:
	mov r1, #0
	ldrb r0, [r3, #0]
	cmp r0, #0
	beq _0804E6D0
	add r1, r0, r2
	and r1, r5
_0804E6D0:
	ldrb r0, [r3, #1]
	cmp r0, #0
	beq _0804E6DE
	add r0, r0, r2
	and r0, r5
	lsl r0, r0, #8
	orr r1, r0
_0804E6DE:
	ldrb r0, [r3, #2]
	cmp r0, #0
	beq _0804E6EC
	add r0, r0, r2
	and r0, r5
	lsl r0, r0, #16
	orr r1, r0
_0804E6EC:
	ldrb r0, [r3, #3]
	cmp r0, #0
	beq _0804E6FA
	add r0, r0, r2
	and r0, r5
	lsl r0, r0, #24
	orr r1, r0
_0804E6FA:
	stmia r7!, {r1}
	add r3, #4
	add r6, #4
	ldr r0, [r4, #16]
	cmp r6, r0
	blt _0804E6C4
_0804E706:
	ldr r0, [r4, #16]
_0804E708:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
