	thumb_func_start sub_0802D8AC
sub_0802D8AC:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #8
	mov r8, r0
	add r6, r1, #0
	add r7, r2, #0
	cmp r6, #24
	beq _0802D8C2
	cmp r6, #3
	bne _0802D8EE
_0802D8C2:
	mov r0, r8
	bl sub_0804E574
	add r5, r0, #0
	lsr r4, r5, #1
	cmp r6, #3
	bne _0802D8D6
	add r5, r4, #0
	mov r4, #0
	b _0802D8D8
_0802D8D6:
	sub r5, r5, r4
_0802D8D8:
	mov r0, #0
	str r0, [sp, #0]
	mov r0, #1
	str r0, [sp, #4]
	mov r0, r8
	mov r1, #8
	add r2, r4, #0
	add r3, r5, #0
	bl sub_0804E9AC
	b _0802D904
_0802D8EE:
	mov r0, r8
	mov r1, #8
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
	mov r4, #0
	mov r0, r8
	bl sub_0804E574
	add r5, r0, #0
_0802D904:
	cmp r7, #0
	beq _0802D942
	mov r0, r8
	bl sub_0804E58C
	add r1, r0, #0
	cmp r1, #0
	beq _0802D942
	mov r0, #128
	lsl r0, r0, #1
	add r7, r7, r0
	add r0, r5, #0
	add r0, #8
	cmp r0, #16
	bls _0802D924
	mov r5, #8
_0802D924:
	cmp r4, #0
	beq _0802D92C
	lsl r0, r4, #5
	add r1, r1, r0
_0802D92C:
	lsl r5, r5, #4
	mov r4, #0
	cmp r4, r5
	bcs _0802D942
_0802D934:
	ldrh r0, [r1, #0]
	strh r0, [r7, #0]
	add r1, #2
	add r7, #2
	add r4, #1
	cmp r4, r5
	bcc _0802D934
_0802D942:
	add sp, #8
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
