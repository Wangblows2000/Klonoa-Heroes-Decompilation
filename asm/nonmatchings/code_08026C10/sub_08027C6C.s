	thumb_func_start sub_08027C6C
sub_08027C6C:
	push {lr}
	ldr r3, _08027C88
	mov r1, #0
	ldrsh r2, [r0, r1]
	lsl r1, r2, #1
	add r1, r1, r2
	lsl r1, r1, #2
	add r3, #4
	add r1, r1, r3
	ldr r1, [r1, #0]
	bl _call_via_r1
	pop {r1}
	bx r1
_08027C88:
	.4byte gUnk_08068720
