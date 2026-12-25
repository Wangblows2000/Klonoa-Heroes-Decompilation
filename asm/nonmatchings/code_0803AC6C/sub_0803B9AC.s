	thumb_func_start sub_0803B9AC
sub_0803B9AC:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r5, r0, #0
	mov r8, r1
	add r4, r2, #0
	add r7, r3, #0
	cmp r5, #99
	ble _0803B9C6
	mov r1, #99
	bl __modsi3
	add r5, r0, #0
_0803B9C6:
	add r0, r5, #0
	mov r1, #10
	bl __divsi3
	lsl r0, r0, #16
	asr r1, r0, #16
	lsl r0, r1, #2
	add r0, r0, r1
	lsl r0, r0, #1
	sub r5, r5, r0
	add r6, r4, #0
	mov r0, #1
	and r0, r7
	cmp r0, #0
	beq _0803B9E6
	sub r4, #4
_0803B9E6:
	add r0, r1, #0
	mov r1, r8
	add r2, r4, #0
	bl sub_0803B964
	add r4, r6, #0
	mov r0, #2
	and r0, r7
	cmp r0, #0
	beq _0803B9FC
	sub r4, #4
_0803B9FC:
	mov r1, r8
	add r1, #8
	add r0, r5, #0
	add r2, r4, #0
	bl sub_0803B964
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
