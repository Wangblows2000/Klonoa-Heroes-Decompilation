	thumb_func_start sub_08006AF8
sub_08006AF8:
	push {r4, r5, lr}
	ldr r5, _08006B38
	ldr r4, _08006B3C
	lsl r2, r1, #1
	add r2, r2, r1
	lsl r2, r2, #2
	add r3, r2, r4
	ldr r1, [r0, #0]
	ldr r3, [r3, #0]
	add r1, r1, r3
	asr r3, r1, #8
	add r4, #8
	add r2, r2, r4
	ldr r0, [r0, #8]
	ldr r1, [r2, #0]
	add r0, r0, r1
	asr r1, r0, #8
	cmp r3, #0
	ble _08006B32
	mov r2, #16
	ldrsh r0, [r5, r2]
	cmp r3, r0
	bge _08006B32
	cmp r1, #0
	ble _08006B32
	mov r2, #18
	ldrsh r0, [r5, r2]
	cmp r1, r0
	blt _08006B40
_08006B32:
	mov r0, #1
	b _08006B42
	.align 2, 0
_08006B38:
	.4byte gUnk_0300367C
_08006B3C:
	.4byte gUnk_0806A63C
_08006B40:
	mov r0, #0
_08006B42:
	pop {r4, r5}
	pop {r1}
	bx r1
