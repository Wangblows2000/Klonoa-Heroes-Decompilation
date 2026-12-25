	thumb_func_start sub_08039944
sub_08039944:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r6, r0, #0
	ldr r0, _080399D8
	mov r8, r0
	ldr r0, [r6, #80]
	ldr r1, [r6, #76]
	bl sub_08034400
	add r7, r0, #0
	ldr r0, [r6, #76]
	add r0, #1
	str r0, [r6, #76]
	cmp r0, #59
	ble _08039968
	mov r0, #60
	str r0, [r6, #76]
_08039968:
	add r0, r7, #0
	bl sub_0804E56C
	add r0, r7, #0
	bl sub_0804E57C
	add r4, r0, #0
	mov r5, #128
	lsl r5, r5, #5
	add r0, r7, #0
	mov r1, #14
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
	mov r2, #224
	lsl r2, r2, #7
	add r0, r4, #0
	add r1, r5, #0
	bl sub_08052E50
	mov r1, #192
	lsl r1, r1, #1
	add r0, r7, #0
	mov r2, #14
	mov r3, r8
	bl sub_0804E8D4
	mov r5, #224
	lsl r5, r5, #6
	mov r4, #19
_080399A6:
	mov r0, r8
	mov r1, #44
	add r2, r5, #0
	bl sub_08052E50
	add r5, #64
	mov r0, #64
	add r8, r0
	sub r4, #1
	cmp r4, #0
	bge _080399A6
	ldr r0, [r6, #68]
	add r0, #1
	str r0, [r6, #68]
	cmp r0, #60
	bne _080399CC
	ldrb r0, [r6, #2]
	add r0, #1
	strb r0, [r6, #2]
_080399CC:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080399D8:
	.4byte gUnk_0202B000
