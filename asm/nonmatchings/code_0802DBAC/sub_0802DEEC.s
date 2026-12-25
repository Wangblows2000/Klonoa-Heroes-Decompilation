	thumb_func_start sub_0802DEEC
sub_0802DEEC:
	push {r4, r5, r6, lr}
	sub sp, #8
	add r6, r1, #0
	add r4, r2, #0
	mov r5, #5
	cmp r0, #11
	beq _0802DEFC
	mov r5, #0
_0802DEFC:
	mov r0, #0
	str r0, [sp, #0]
	str r0, [sp, #4]
	add r0, r4, #0
	add r1, r6, #0
	mov r2, #0
	add r3, r5, #0
	bl sub_0802D70C
	mov r1, #160
	lsl r1, r1, #3
	mov r2, #248
	lsl r2, r2, #8
	add r0, r6, #0
	bl sub_08052E50
	add r0, r4, #0
	add r1, r5, #0
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
	add r0, r4, #0
	bl sub_0804E58C
	add r1, r0, #0
	ldrh r1, [r1, #0]
	cmp r1, #0
	beq _0802DF3E
	mov r0, #0
	mov r1, #0
	bl sub_08054F94
_0802DF3E:
	add sp, #8
	pop {r4, r5, r6}
	pop {r1}
	bx r1
