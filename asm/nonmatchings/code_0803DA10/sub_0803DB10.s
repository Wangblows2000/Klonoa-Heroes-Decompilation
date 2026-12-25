	thumb_func_start sub_0803DB10
sub_0803DB10:
	push {r4, r5, lr}
	ldr r4, [r0, #56]
	ldr r4, [r4, #4]
	ldr r5, _0803DB2C
	ldrb r4, [r4, #0]
	lsl r4, r4, #2
	add r4, r4, r5
	ldr r4, [r4, #0]
	bl _call_via_r4
	pop {r4, r5}
	pop {r1}
	bx r1
	.align 2, 0
_0803DB2C:
	.4byte gUnk_0825196C
