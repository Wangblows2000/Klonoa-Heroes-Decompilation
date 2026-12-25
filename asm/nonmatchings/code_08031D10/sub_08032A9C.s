	thumb_func_start sub_08032A9C
sub_08032A9C:
	push {r4, lr}
	ldr r4, [sp, #8]
	sub r0, r0, r3
	add r3, r0, #0
	mul r3, r0
	add r0, r3, #0
	mul r0, r1
	add r1, r2, #0
	bl __divsi3
	add r0, r4, r0
	pop {r4}
	pop {r1}
	bx r1
