	thumb_func_start sub_08054440
sub_08054440:
	push {lr}
	ldr r1, _08054470
	mov r0, #11
	strb r0, [r1, #0]
	ldr r1, _08054474
	mov r0, #1
	strb r0, [r1, #0]
	ldr r1, _08054478
	mov r0, #0
	strh r0, [r1, #0]
	mov r0, #0
	mov r1, #1
	bl sub_080533B4
	mov r0, #1
	mov r1, #4
	bl sub_080533B4
	mov r0, #2
	mov r1, #4
	bl sub_080533B4
	pop {r1}
	bx r1
_08054470:
	.4byte gUnk_030019B8
_08054474:
	.4byte gUnk_030019B9
_08054478:
	.4byte gUnk_030019BA
