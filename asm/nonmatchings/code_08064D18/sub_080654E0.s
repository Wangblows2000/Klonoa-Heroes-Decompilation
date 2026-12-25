	thumb_func_start sub_080654E0
sub_080654E0:
	.global _080654E0
	.thumb_func
_080654E0:
	push {lr}
	.global _080654E2
	.thumb_func
_080654E2:
	ldr r2, [r1, #64]
	ldrb r0, [r2, #3]
	lsl r0, r0, #8
	ldrb r3, [r2, #2]
	orr r0, r3
	lsl r0, r0, #8
	ldrb r3, [r2, #1]
	orr r0, r3
	lsl r0, r0, #8
	bl _080654B8
	orr r0, r3
	str r0, [r1, #64]
	pop {r0}
	bx r0
