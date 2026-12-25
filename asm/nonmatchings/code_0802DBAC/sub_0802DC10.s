	thumb_func_start sub_0802DC10
sub_0802DC10:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r5, r1, #0
	add r4, r3, #0
	add r7, r2, #0
	add r0, r7, #0
	bl sub_0804E56C
	mov r8, r0
	ldr r0, [r4, #4]
	add r6, r7, r0
	add r0, r6, #0
	bl sub_0804E56C
	mov r9, r0
	cmp r5, #0
	bne _0802DC54
	mov r1, #165
	lsl r1, r1, #7
	add r0, r7, #0
	mov r2, #8
	mov r3, #0
	bl sub_0804E644
	mov r1, #225
	lsl r1, r1, #7
	add r0, r6, #0
	mov r2, #8
	mov r3, #0
	bl sub_0804E644
	b _0802DC90
_0802DC54:
	add r0, r5, #0
	bl sub_0802D86C
	add r4, r0, #0
	add r0, r5, #0
	bl sub_0802D874
	add r5, r0, #0
	add r0, r7, #0
	add r1, r4, #0
	mov r2, #8
	bl sub_0802D7D0
	add r0, r6, #0
	add r1, r5, #0
	mov r2, #8
	bl sub_0802D7D0
	mov r2, #165
	lsl r2, r2, #7
	add r0, r4, #0
	mov r1, r8
	bl sub_08052E50
	mov r2, #225
	lsl r2, r2, #7
	add r0, r5, #0
	mov r1, r9
	bl sub_08052E50
_0802DC90:
	add r0, r7, #0
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
