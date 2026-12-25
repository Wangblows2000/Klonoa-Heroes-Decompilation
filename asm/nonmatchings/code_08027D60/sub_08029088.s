	thumb_func_start sub_08029088
sub_08029088:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r5, r0, #0
	mov r9, r2
	add r4, r3, #0
	add r1, #1
	mov r0, #0
	mov r8, r0
	mov r6, #1
	cmp r8, r9
	bge _080290DC
	lsl r0, r1, #5
	add r1, r5, #1
	add r0, r0, r1
	add r0, r9
	lsl r0, r0, #1
	ldr r1, _080290E8
	add r7, r0, r1
_080290B0:
	lsl r0, r6, #2
	add r0, r0, r6
	lsl r5, r0, #1
	add r0, r4, #0
	add r1, r5, #0
	bl __modsi3
	sub r4, r4, r0
	add r1, r6, #0
	bl __divsi3
	ldr r1, _080290EC
	add r0, r0, r1
	strh r0, [r7, #0]
	cmp r4, #0
	ble _080290DC
	sub r7, #2
	mov r0, #1
	add r8, r0
	add r6, r5, #0
	cmp r8, r9
	blt _080290B0
_080290DC:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_080290E8:
	.4byte 0x600D7FE
_080290EC:
	.4byte 0xFFFFF00A
