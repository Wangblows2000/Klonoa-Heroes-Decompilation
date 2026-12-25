	thumb_func_start sub_0803B0F0
sub_0803B0F0:
	push {r4, lr}
	add r4, r0, #0
	bl sub_0803AC6C
	ldr r1, _0803B110
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r1, [r0, #0]
	add r0, r4, #0
	bl _call_via_r1
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0803B110:
	.4byte gUnk_08251804
