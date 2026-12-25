	thumb_func_start sub_08040438
sub_08040438:
	push {r4, lr}
	add r4, r0, #0
	ldr r1, [r4, #56]
	ldr r2, [r1, #44]
	mov r3, #128
	lsl r3, r3, #19
	orr r2, r3
	str r2, [r1, #44]
	add r1, #39
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	cmp r1, #1
	beq _0804046C
	cmp r1, #1
	bgt _0804045E
	cmp r1, #0
	beq _08040464
	b _0804047A
_0804045E:
	cmp r1, #2
	beq _08040474
	b _0804047A
_08040464:
	add r0, r4, #0
	bl sub_080478F0
	b _0804047A
_0804046C:
	add r0, r4, #0
	bl sub_0804CF0C
	b _0804047A
_08040474:
	add r0, r4, #0
	bl sub_08036C08
_0804047A:
	pop {r4}
	pop {r1}
	bx r1
