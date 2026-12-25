	thumb_func_start sub_0804CB3C
sub_0804CB3C:
	push {r4, r5, lr}
	add r4, r0, #0
	bl sub_0804C934
	add r5, r0, #0
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	bne _0804CB7E
	cmp r5, #0
	beq _0804CB6C
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #17
	bl sub_08034568
	b _0804CB7E
_0804CB6C:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #16
	bl sub_08034568
_0804CB7E:
	ldr r1, [r4, #76]
	sub r0, r1, #1
	str r0, [r4, #76]
	cmp r1, #0
	bne _0804CBA0
	ldr r0, [r4, #80]
	cmp r0, #1
	bne _0804CB9A
	lsl r1, r5, #16
	lsr r1, r1, #16
	add r0, r4, #0
	bl sub_0804C914
	b _0804CBA0
_0804CB9A:
	mov r0, #2
	strb r0, [r4, #2]
	strb r1, [r4, #3]
_0804CBA0:
	pop {r4, r5}
	pop {r0}
	bx r0
