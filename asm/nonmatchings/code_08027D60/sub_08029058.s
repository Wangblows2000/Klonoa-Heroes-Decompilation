	thumb_func_start sub_08029058
sub_08029058:
	push {lr}
	lsl r3, r2, #2
	add r3, r3, r2
	add r1, #1
	mov r2, #0
	lsl r1, r1, #5
	add r1, r1, r0
	ldr r0, _08029080
	add r3, r3, r0
	lsl r1, r1, #1
	ldr r0, _08029084
	add r1, r1, r0
_08029070:
	strh r3, [r1, #0]
	add r3, #1
	add r1, #2
	add r2, #1
	cmp r2, #4
	ble _08029070
	pop {r0}
	bx r0
_08029080:
	.4byte 0xFFFFF028
_08029084:
	.4byte 0x600D802
