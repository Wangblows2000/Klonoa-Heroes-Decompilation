	thumb_func_start sub_0804C00C
sub_0804C00C:
	push {r4, lr}
	add r4, r0, #0
	ldr r2, _0804C038
	ldrh r3, [r2, #8]
	ldr r1, _0804C03C
	add r0, r1, #0
	and r0, r3
	ldrh r3, [r2, #8]
	strh r0, [r2, #8]
	ldrh r0, [r2, #10]
	and r1, r0
	ldrh r0, [r2, #10]
	strh r1, [r2, #10]
	add r0, r4, #0
	bl sub_0804B440
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
	pop {r4}
	pop {r0}
	bx r0
_0804C038:
	.4byte gUnk_03005F60
_0804C03C:
	.4byte 0xFFFB
