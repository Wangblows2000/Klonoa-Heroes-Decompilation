	thumb_func_start Entity3A_Update
Entity3A_Update:
	push {lr}
	ldr r1, _0801C214
	ldr r3, _0801C218
	ldrb r2, [r0, #2]
	lsl r2, r2, #2
	add r2, r2, r3
	ldr r2, [r2, #0]
	bl _call_via_r2
	pop {r0}
	bx r0
	.align 2, 0
_0801C214:
	.4byte gUnk_020316C0
_0801C218:
	.4byte gUnk_08250C6C
