	thumb_func_start sub_08050BC0
sub_08050BC0:
	push {lr}
	ldr r2, _08050BE4
	ldr r1, _08050BE8
	mov r0, #0
	ldrsb r0, [r1, r0]
	lsl r0, r0, #2
	add r0, r0, r2
	ldrb r1, [r1, #1]
	lsl r1, r1, #24
	asr r1, r1, #24
	ldr r0, [r0, #0]
	lsl r1, r1, #2
	add r1, r1, r0
	ldr r0, [r1, #0]
	bl _call_via_r0
	pop {r0}
	bx r0
_08050BE4:
	.4byte gUnk_08252814
_08050BE8:
	.4byte gUnk_03003670
