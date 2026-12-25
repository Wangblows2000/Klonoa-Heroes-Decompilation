	thumb_func_start sub_08052C38
sub_08052C38:
	push {r4, r5, r6, lr}
	lsl r0, r0, #16
	lsr r6, r0, #16
	lsl r1, r1, #16
	lsr r4, r1, #16
	lsl r2, r2, #16
	lsr r5, r2, #16
	ldr r3, _08052C68
	ldrh r2, [r3, #0]
	cmp r2, #126
	bhi _08052C62
	ldrh r1, [r3, #0]
	ldr r0, _08052C6C
	lsl r1, r1, #3
	add r1, r1, r0
	lsl r0, r4, #16
	orr r0, r6
	str r0, [r1, #0]
	strh r5, [r1, #4]
	add r0, r2, #1
	strh r0, [r3, #0]
_08052C62:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08052C68:
	.4byte gUnk_03005A80
_08052C6C:
	.4byte gUnk_03005680
