	thumb_func_start sub_08042B5C
sub_08042B5C:
	push {r4, lr}
	sub sp, #36
	add r3, r0, #0
	ldr r4, [r3, #56]
	mov r2, #120
	mov r0, #0
	ldrsh r1, [r4, r0]
	ldr r0, [r4, #32]
	cmp r0, #1
	beq _08042B72
	b _08042C82
_08042B72:
	cmp r1, #1
	bne _08042B90
	lsl r0, r2, #8
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	mov r0, #250
	lsl r0, r0, #7
	str r0, [sp, #8]
	ldr r0, [r3, #52]
	mov r1, sp
	mov r2, #1
	bl sub_08035B0C
	b _08042C82
_08042B90:
	cmp r1, #2
	bne _08042C08
	lsl r2, r2, #8
	str r2, [sp, #0]
	mov r1, #0
	str r1, [sp, #4]
	mov r0, #234
	lsl r0, r0, #7
	str r0, [sp, #8]
	str r2, [sp, #12]
	str r1, [sp, #16]
	mov r0, #133
	lsl r0, r0, #8
	str r0, [sp, #20]
	ldr r0, [r4, #36]
	cmp r0, #0
	bne _08042BBE
	ldr r0, [r3, #52]
	mov r1, sp
	mov r2, #1
	bl sub_08035B0C
	b _08042BC8
_08042BBE:
	ldr r0, [r3, #52]
	mov r1, sp
	mov r2, #0
	bl sub_08035B0C
_08042BC8:
	ldr r0, [r4, #52]
	mov r1, #2
	and r0, r1
	cmp r0, #0
	beq _08042BF0
	ldr r0, [r4, #36]
	cmp r0, #1
	bne _08042BE4
	ldr r0, [r4, #44]
	add r1, sp, #12
	mov r2, #3
	bl sub_08035B0C
	b _08042C82
_08042BE4:
	ldr r0, [r4, #44]
	add r1, sp, #12
	mov r2, #2
	bl sub_08035B0C
	b _08042C82
_08042BF0:
	ldr r0, [r4, #36]
	cmp r0, #1
	bne _08042BFC
	ldr r0, [r4, #44]
	add r1, sp, #12
	b _08042C70
_08042BFC:
	ldr r0, [r4, #44]
	add r1, sp, #12
	mov r2, #4
	bl sub_08035B0C
	b _08042C82
_08042C08:
	cmp r1, #3
	bne _08042C82
	lsl r2, r2, #8
	str r2, [sp, #0]
	mov r1, #0
	str r1, [sp, #4]
	mov r0, #218
	lsl r0, r0, #7
	str r0, [sp, #8]
	str r2, [sp, #12]
	str r1, [sp, #16]
	mov r0, #250
	lsl r0, r0, #7
	str r0, [sp, #20]
	str r2, [sp, #24]
	str r1, [sp, #28]
	mov r0, #141
	lsl r0, r0, #8
	str r0, [sp, #32]
	ldr r0, [r4, #36]
	cmp r0, #0
	bne _08042C40
	ldr r0, [r3, #52]
	mov r1, sp
	mov r2, #1
	bl sub_08035B0C
	b _08042C4A
_08042C40:
	ldr r0, [r3, #52]
	mov r1, sp
	mov r2, #0
	bl sub_08035B0C
_08042C4A:
	ldr r0, [r4, #36]
	cmp r0, #1
	bne _08042C5C
	ldr r0, [r4, #44]
	add r1, sp, #12
	mov r2, #3
	bl sub_08035B0C
	b _08042C66
_08042C5C:
	ldr r0, [r4, #44]
	add r1, sp, #12
	mov r2, #2
	bl sub_08035B0C
_08042C66:
	ldr r0, [r4, #36]
	cmp r0, #2
	bne _08042C78
	ldr r0, [r4, #48]
	add r1, sp, #24
_08042C70:
	mov r2, #5
	bl sub_08035B0C
	b _08042C82
_08042C78:
	ldr r0, [r4, #48]
	add r1, sp, #24
	mov r2, #4
	bl sub_08035B0C
_08042C82:
	add sp, #36
	pop {r4}
	pop {r0}
	bx r0
