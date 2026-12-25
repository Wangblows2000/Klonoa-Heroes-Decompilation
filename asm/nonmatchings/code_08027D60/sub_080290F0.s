	thumb_func_start sub_080290F0
sub_080290F0:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r4, r0, #0
	mov r8, r1
	add r7, r2, #0
	add r1, r3, #0
	ldr r6, [sp, #24]
	add r7, #1
	lsl r0, r4, #2
	add r0, r0, r4
	lsl r4, r0, #1
	cmp r6, r1
	ble _0802910E
	sub r6, r1, #1
_0802910E:
	add r5, r1, #0
	b _0802911C
_08029112:
	add r0, r5, #0
	mov r1, #10
	bl __divsi3
	add r5, r0, #0
_0802911C:
	cmp r5, #1
	ble _0802912C
	add r0, r6, #0
	add r1, r5, #0
	bl __divsi3
	cmp r0, #0
	beq _08029112
_0802912C:
	cmp r5, #0
	ble _08029174
	lsl r0, r7, #5
	add r0, r8
	ldr r1, _08029180
	add r1, r1, r4
	mov r8, r1
	lsl r0, r0, #1
	ldr r1, _08029184
	add r7, r0, r1
_08029140:
	add r0, r5, #0
	cmp r0, #0
	bne _08029148
	mov r0, #1
_08029148:
	add r5, r0, #0
	add r4, r6, #0
	add r0, r4, #0
	add r1, r5, #0
	bl __modsi3
	add r6, r0, #0
	sub r4, r4, r6
	add r0, r4, #0
	add r1, r5, #0
	bl __divsi3
	add r0, r8
	strh r0, [r7, #0]
	add r7, #2
	add r0, r5, #0
	mov r1, #10
	bl __divsi3
	add r5, r0, #0
	cmp r5, #0
	bgt _08029140
_08029174:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08029180:
	.4byte 0xFFFFF000
_08029184:
	.4byte 0x600D802
